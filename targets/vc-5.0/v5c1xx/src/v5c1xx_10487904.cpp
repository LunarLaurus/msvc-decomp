// 0x10487904 MATCH flags=/O2 size=47
#include <stdio.h>
extern int g_104befd4;
extern int g_104befc0;
extern int g_104becc0;

int fn_10487904(int p1)
{
    int v3;

    v3 = g_104befc0 + g_104befd4 - p1 - 1;
    if (g_104befd4 < (p1 + 1)) {
        return 0;
    }
    if (v3 >= 32) {
        v3 -= 0x20;
        goto L104052d5;
    }
L104052d5:
    return v3 * 3 * 8 + (int)&g_104becc0;
}
