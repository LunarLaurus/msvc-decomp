// 0x0040540a MATCH flags=/O1 /MD size=139
#include <string.h>
#include <sys/timeb.h>
extern "C" int g_004095d0;
struct Time { long time; unsigned short millitm; short a, b, c; };
extern "C" Time g_00409688, g_00409798;
extern "C" char g_00408500[], g_004084fc[], g_004084f4[];
extern "C" void fn_00405069(int, const char *, ...);
extern "C" int fn_00404fee(int, char *, int);
extern "C" void fn_0040540a(const char *what)
{
    char text[8];
    int seconds;
    int ms;
    int n;

    if (!g_004095d0) {
        fn_00405069(1, g_00408500, what);
        _ftime((struct _timeb *)&g_00409688);
        seconds = g_00409688.time - g_00409798.time;
        ms = g_00409688.millitm - g_00409798.millitm;
        if (ms < 0) {
            ms += 1000;
            seconds--;
        }
        strcpy(text, g_004084fc);
        n = fn_00404fee(ms, text + 2, 10);
        fn_00405069(1, g_004084f4, seconds, text + n - 1);
    }
}
