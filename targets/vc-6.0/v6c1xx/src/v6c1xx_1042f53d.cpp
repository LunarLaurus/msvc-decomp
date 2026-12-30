// 0x1042f53d OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1042f5e8(void); int fn_1042f991(void); };
struct S2 { S1 *fn_1042f5be(void); };
struct S3 { int f0; int unk4[9]; };
extern S1 *g_104d2ca8;
extern int g_104e4950;
S2 *fn_1040cb75(int);
int fn_1040cb7b(S1 *);

int fn_1042f53d(void)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S3 loc0;

    v0 = g_104d2ca8;
    memcpy((&loc0), (void *)((int)((int)&g_104e4950)), 0x28);
    v1 = fn_1040cb75(0x18b8);
    if (v1) {
        v2 = v1->fn_1042f5be();
    } else {
        v2 = 0;
    }
    g_104d2ca8 = v2;
    v3 = v2->fn_1042f5e8();
    v4 = g_104d2ca8;
    if (v4) {
        v4->fn_1042f991();
        fn_1040cb7b(v4);
    }
    g_104d2ca8 = v0;
    memcpy((void *)((int)((int)&g_104e4950)), (&loc0), 0x28);
    return v3;
}
