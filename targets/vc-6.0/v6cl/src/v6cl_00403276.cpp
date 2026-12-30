// 0x00403276 MATCH flags=/O1 /MD size=110
#include <string.h>

extern "C" char g_0040b050[];
extern "C" char *fn_00405e43(int);
extern "C" void fn_00405b55(int, const char *, ...);

extern "C" void fn_00403276(void)
{
    unsigned int n = strlen(g_0040b050);
    int cut = 0;

    if (n > 2 && g_0040b050[n - 2] == '.' && g_0040b050[n - 1] == '0') {
        cut = 1;
        g_0040b050[n - 2] = 0;
    }
    fn_00405b55(2, fn_00405e43(306), g_0040b050);
    fn_00405b55(2, fn_00405e43(307));
    if (cut)
        g_0040b050[n - 2] = '.';
}
