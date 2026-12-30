// 0x10429cc5 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int fn_10429d70(void); int fn_1042a384(void); };
struct S2 { S1 *fn_10429d46(void); };
struct S3 { int f0; int unk4[9]; };
extern int g_104c6d00;
extern S1 *g_104ce0d8;
S2 *fn_1041ed2b(int);
int fn_1041ed31(S1 *);

int fn_10429cc5(void)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S3 loc0;

    v0 = g_104ce0d8;
    memcpy((&loc0), (void *)((int)((int)&g_104c6d00)), 0x28);
    v1 = fn_1041ed2b(0x18b8);
    if (v1) {
        v2 = v1->fn_10429d46();
    } else {
        v2 = 0;
    }
    g_104ce0d8 = v2;
    v3 = v2->fn_10429d70();
    v4 = g_104ce0d8;
    if (v4) {
        v4->fn_1042a384();
        fn_1041ed31(v4);
    }
    g_104ce0d8 = v0;
    memcpy((void *)((int)((int)&g_104c6d00)), (&loc0), 0x28);
    return v3;
}
