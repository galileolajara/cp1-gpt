/* Apple's embedded ad-hoc signature contains one SHA-256 digest per 4 KiB
 * of file content preceding LC_CODE_SIGNATURE. No identity or host tools
 * are involved, including when cross-linking on another operating system. */
static unsigned swap_word(unsigned v) {
    return (v << 24) | ((v & 0xff00) << 8) | ((v >> 8) & 0xff00) | (v >> 24);
}
static unsigned rotate_right(unsigned v, unsigned amount) {
    return (v >> amount) | (v << (32 - amount));
}
static void hash_page(Buffer *out, const uint8_t *page, unsigned n) {
    const uint32_t k[] = {
        0x428a2f98,0x71374491,0xb5c0fbcf,0xe9b5dba5,0x3956c25b,0x59f111f1,0x923f82a4,0xab1c5ed5,
        0xd807aa98,0x12835b01,0x243185be,0x550c7dc3,0x72be5d74,0x80deb1fe,0x9bdc06a7,0xc19bf174,
        0xe49b69c1,0xefbe4786,0x0fc19dc6,0x240ca1cc,0x2de92c6f,0x4a7484aa,0x5cb0a9dc,0x76f988da,
        0x983e5152,0xa831c66d,0xb00327c8,0xbf597fc7,0xc6e00bf3,0xd5a79147,0x06ca6351,0x14292967,
        0x27b70a85,0x2e1b2138,0x4d2c6dfc,0x53380d13,0x650a7354,0x766a0abb,0x81c2c92e,0x92722c85,
        0xa2bfe8a1,0xa81a664b,0xc24b8b70,0xc76c51a3,0xd192e819,0xd6990624,0xf40e3585,0x106aa070,
        0x19a4c116,0x1e376c08,0x2748774c,0x34b0bcb5,0x391c0cb3,0x4ed8aa4a,0x5b9cca4f,0x682e6ff3,
        0x748f82ee,0x78a5636f,0x84c87814,0x8cc70208,0x90befffa,0xa4506ceb,0xbef9a3f7,0xc67178f2
    };
    uint32_t state[8];
    state[0] = 0x6a09e667; state[1] = 0xbb67ae85; state[2] = 0x3c6ef372; state[3] = 0xa54ff53a;
    state[4] = 0x510e527f; state[5] = 0x9b05688c; state[6] = 0x1f83d9ab; state[7] = 0x5be0cd19;
    uint8_t block[4160];
    unsigned padded = align_up(n + 9, 64);
    memcpy(block, page, n);
    memset(block + n, 0, padded - n);
    block[n] = 0x80;
    unsigned bits = swap_word(8 * n);
    memcpy(block + padded - 4, &bits, 4);
    for (unsigned pos = 0; pos < padded; pos += 64) {
        uint32_t w[64];
        for (unsigned i = 0; i < 16; i++) w[i] = swap_word(get32(block + pos + i * 4));
        for (unsigned i = 16; i < 64; i++) {
            unsigned x = w[i-15], y = w[i-2];
            unsigned s0 = rotate_right(x,7) ^ rotate_right(x,18) ^ (x >> 3);
            unsigned s1 = rotate_right(y,17) ^ rotate_right(y,19) ^ (y >> 10);
            w[i] = w[i-16] + s0 + w[i-7] + s1;
        }
        unsigned a = state[0], b = state[1], c = state[2], d = state[3];
        unsigned e = state[4], f = state[5], g = state[6], h = state[7];
        for (unsigned i = 0; i < 64; i++) {
            unsigned upper = rotate_right(e,6) ^ rotate_right(e,11) ^ rotate_right(e,25);
            unsigned lower = rotate_right(a,2) ^ rotate_right(a,13) ^ rotate_right(a,22);
            unsigned t = h + upper + ((e & f) ^ (~e & g)) + k[i] + w[i];
            unsigned majority = (a & b) ^ (a & c) ^ (b & c);
            h = g; g = f; f = e; e = d + t;
            d = c; c = b; b = a; a = t + lower + majority;
        }
        state[0] += a; state[1] += b; state[2] += c; state[3] += d;
        state[4] += e; state[5] += f; state[6] += g; state[7] += h;
    }
    for (unsigned i = 0; i < 8; i++) dword(out, swap_word(state[i]));
}

static unsigned signature_size(unsigned end) {
    return 20 + 96 + ((end + 4095) / 4096) * 32;
}
static void ad_hoc_sign(Buffer *out, unsigned text_size) {
    unsigned end = out->len, size = signature_size(end);
    Buffer sig = {0};
    dword(&sig, swap_word(0xfade0cc0)); dword(&sig, swap_word(size));
    dword(&sig, swap_word(1)); dword(&sig, 0); dword(&sig, swap_word(20));
    dword(&sig, swap_word(0xfade0c02)); dword(&sig, swap_word(size - 20));
    dword(&sig, swap_word(0x20400)); dword(&sig, swap_word(0x20002));
    dword(&sig, swap_word(96)); dword(&sig, swap_word(88));
    dword(&sig, 0); dword(&sig, swap_word((end + 4095) / 4096));
    dword(&sig, swap_word(end));
    byte(&sig, 32); byte(&sig, 2); byte(&sig, 0); byte(&sig, 12);
    space_for(&sig, 32); // spare fields, scatter/team offsets, codeLimit64, execSegBase
    dword(&sig, 0); dword(&sig, swap_word(text_size));
    dword(&sig, 0); dword(&sig, swap_word(1));
    fixed_name(&sig, "cm1", 8);
    for (unsigned pos = 0; pos < end; pos += 4096)
        hash_page(&sig, out->data + pos, end - pos < 4096 ? end - pos : 4096);
    if (sig.len != size) native_error("Code directory size mismatch");
    append(out, sig.data, sig.len);
}
