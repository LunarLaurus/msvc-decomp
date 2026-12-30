// 0x00405722 MATCH flags=/O1 /MD size=92
#include <mbstring.h>
#include <stdlib.h>
#include <string.h>

extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);

extern "C" char *fn_00405722(char *to, const char *path, unsigned int size)
{
    unsigned char *copy = (unsigned char *)fn_00405f91(size);
    unsigned char *p;

    strcpy((char *)copy, path);
    p = _mbschr(copy, '/');
    while (p) {
        *p = '\\';
        p = _mbsinc(p);
        p = _mbschr(p, '/');
    }
    to = _fullpath(to, (char *)copy, size);
    fn_00405fae(copy);
    return to;
}
