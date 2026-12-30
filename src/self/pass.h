extern void *gp_alloc(size_t size);
extern void *gp_resize(void *ptr, size_t size);
extern void gp_record(void *text, size_t size);
extern void gp_reject(void);
#define LIBCP1_ON_STDOUT gp_record
#define malloc gp_alloc
#define realloc gp_resize
