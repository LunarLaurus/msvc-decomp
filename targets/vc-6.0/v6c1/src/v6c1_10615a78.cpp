// 0x10615a78 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int fn_10615b20(void); int fn_106204d1(void); };
struct S2 { S1 *fn_10615af9(void); };
struct S3 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern S1 *g_1065d3a8;
extern int g_10667f64;
S2 *fn_10617c56(int);
int fn_106179dd(S1 *);

int fn_10615a78(void)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S3 loc0;

    v0 = g_1065d3a8;
    memcpy((&loc0), (void *)((int)((int)&g_10667f64)), 0x18);
    v1 = fn_10617c56(0x6818);
    if (v1) {
        v2 = v1->fn_10615af9();
    } else {
        v2 = 0;
    }
    g_1065d3a8 = v2;
    v3 = v2->fn_10615b20();
    v4 = g_1065d3a8;
    if (v4) {
        v4->fn_106204d1();
        fn_106179dd(v4);
    }
    g_1065d3a8 = v0;
    memcpy((void *)((int)((int)&g_10667f64)), (&loc0), 0x18);
    return v3;
}
