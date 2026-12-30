// 0x1042e5f1 OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int fn_1042e689(void); int fn_1043252c(void); };
struct S2 { S1 *fn_1042e672(void); };
struct S3 { int f0; int unk4[9]; };
extern int g_104bec80;
extern S1 *g_104cc3c0;
S2 *fn_1041ed2b(int);
int fn_1041ed31(S1 *);

int fn_1042e5f1(void)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S3 loc0;

    v0 = g_104cc3c0;
    memcpy((&loc0), (void *)((int)((int)&g_104bec80)), 0x28);
    v1 = fn_1041ed2b(0xb018);
    if (v1) {
        v2 = v1->fn_1042e672();
    } else {
        v2 = 0;
    }
    g_104cc3c0 = v2;
    v3 = v2->fn_1042e689();
    v4 = g_104cc3c0;
    if (v4) {
        v4->fn_1043252c();
        fn_1041ed31(v4);
    }
    g_104cc3c0 = v0;
    memcpy((void *)((int)((int)&g_104bec80)), (&loc0), 0x28);
    return v3;
}
