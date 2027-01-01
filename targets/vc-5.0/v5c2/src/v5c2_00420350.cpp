// 0x00420350 MATCH flags=/Gy /O2 /Oy /G5 size=68
extern void *__fastcall fn_00401000(unsigned int pool, unsigned int size);
#include <string.h>

char *__fastcall PoolStrdup(const char *s, unsigned int pool) {
    char *dst = (char *)fn_00401000(pool, strlen(s) + 1);
    strcpy(dst, s);
    return dst;
}
