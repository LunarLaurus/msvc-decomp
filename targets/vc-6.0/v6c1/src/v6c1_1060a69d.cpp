// 0x1060a69d OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; int fn_10601026(void); };
struct S2 { char f0; };
struct S3 { int fn_1060ae15(int); };
extern int g_1065feec;
extern int g_1065ff44;
extern S2 *g_10668154;
extern int g_10668158;
extern int g_1066da14;

S2 *fn_1060a69d(int a)
{
    int v0;
    S1 *v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;

    g_1065feec = g_1065ff44;
    if (a) {
        v0 = a << 5;
        v1 = (S1 *)(v0 + ((int)((int)&g_1066da14)));
        v2 = v1->f0;
        v3 = (S2 *)((char *)v2 + 32);
        v1->f0 = v3;
        if ((unsigned int)(int)v3 > (unsigned int)v1->f4) {
            v1->fn_10601026();
        }
        v5 = v2;
    } else {
        if ((unsigned int)g_10668158 < 32) {
            ((S3 *)&g_10668154)->fn_1060ae15(0x20);
        }
        v4 = g_10668154;
        g_10668154 = (S2 *)((char *)g_10668154 + 0x20);
        g_10668158 -= 0x20;
        v5 = v4;
    }
    if (v5) {
        v5->f0 = 0xf2;
        memcpy((void *)((int)((char *)v5 + 8)), (void *)((int)((int)&g_1065feec)), 0x18);
        return v5;
    }
    return 0;
}
