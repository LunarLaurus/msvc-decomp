// 0x00405092 OPEN flags=/O1 /MD size=416
// OPEN: size differs: is 414 bytes, declared 416.
#include <mbstring.h>
#include <string.h>
#include <stdarg.h>

extern "C" char *g_004097a4;
extern "C" unsigned int g_004091a8;
extern "C" char g_004084e0[], g_004084f0[];
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" void fn_00405361(int, ...);
extern "C" int fn_00404fee(unsigned int, char *, unsigned int);

#define U(p) ((unsigned char *)(p))

inline char *Copy(char *to, const char *from)
{
    _mbccpy(U(to), U(from));
    return (char *)_mbsinc(U(to));
}

extern "C" char *fn_00405092(int *length, char *format, va_list list)
{
    va_list args = list;
    char *to;
    char *s;
    unsigned int need;

    if (!g_004097a4)
        g_004097a4 = (char *)fn_00405495(g_004091a8 + 128);
    to = g_004097a4;
    for (; *format; format = (char *)_mbsinc(U(format))) {
        if (_mbsncmp(U(format), U(g_004084e0), 1) == 0) {
            unsigned int n;
            format = (char *)_mbsinc(U(format));
            switch (*U(format)) {
            case 's':
                s = va_arg(args, char *);
                n = strlen(s);
                need = n + (to - g_004097a4);
                if (g_004091a8 <= need) {
                    char *bigger;
                    do
                        g_004091a8 *= 2;
                    while (g_004091a8 <= need);
                    bigger = (char *)fn_00405495(g_004091a8 + 128);
                    memcpy(bigger, g_004097a4, to - g_004097a4);
                    to += bigger - g_004097a4;
                    fn_004054b2(g_004097a4);
                    g_004097a4 = bigger;
                }
                strcpy(to, s);
                to += n;
                break;
            case 'd':
            case 'x':
                to += fn_00404fee(va_arg(args, int), to, _mbsncmp(U(format), U(g_004084f0), 1) == 0 ? 10 : 16);
                break;
            case 'c':
                *to = va_arg(args, char);
                to = (char *)_mbsinc(U(to));
                break;
            default:
                to = Copy(to, g_004084e0);
                to = Copy(to, format);
                break;
            }
        } else {
            to = Copy(to, format);
        }
    }
    *to = 0;
    *length = to - g_004097a4;
    if (*length >= g_004091a8 + 128)
        fn_00405361(0);
    return g_004097a4;
}
