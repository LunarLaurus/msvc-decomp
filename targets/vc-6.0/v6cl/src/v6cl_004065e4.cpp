// 0x004065e4 MATCH flags=/O1 /Oi size=34
#include <string.h>

extern "C" void __stdcall fn_004065e4(int *to, int *from)
{
    unsigned int n = 0;
    int *p = to;

    while (*p) {
        p++;
        n++;
    }
    memcpy(to, from, n * sizeof(int));
}
