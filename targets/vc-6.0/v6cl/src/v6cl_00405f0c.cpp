// 0x00405f0c MATCH flags=/O1 /MD size=133
#include <string.h>
#include <sys/timeb.h>

extern "C" int g_0040b648;
extern "C" struct _timeb g_0040b708, g_0040b818;
extern "C" char g_00409a54[], g_00409a50[], g_00409a48[];
extern "C" void fn_00405b55(int, const char *, ...);
extern "C" int fn_00405adc(unsigned int, char *, unsigned int);

extern "C" void fn_00405f0c(char *what)
{
    char text[8];
    int seconds;
    int ms;
    int n;

    if (!g_0040b648) {
        _ftime(&g_0040b708);
        fn_00405b55(1, g_00409a54, what);
        seconds = g_0040b708.time - g_0040b818.time;
        ms = g_0040b708.millitm - g_0040b818.millitm;
        if (ms < 0) {
            ms += 1000;
            seconds--;
        }
        strcpy(text, g_00409a50);
        n = fn_00405adc(ms, text + 2, 10);
        fn_00405b55(1, g_00409a48, seconds, text + n - 1);
    }
}
