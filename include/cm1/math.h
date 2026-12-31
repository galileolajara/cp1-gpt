##include <math.h>

#define M_PI 3.14159265358979323846

extern float atan2f(float y, float x);
extern float cosf(float value);
extern float fabsf(float value);
extern float fmaxf(float x, float y);
extern float fminf(float x, float y);
extern float floorf(float value);
extern float roundf(float value);
extern float sinf(float value);
extern float sqrtf(float value);

#ifdef __CM1_NATIVE__
#ifndef _WIN32
extern int64_t lroundf(float value);
#endif
static inline int cm1_isfinite(double x) {
    return x >= -1.7976931348623157e308 && x <= 1.7976931348623157e308;
}
#define isfinite(x) cm1_isfinite(x)
#endif
