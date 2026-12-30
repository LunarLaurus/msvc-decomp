// 0x106159df OPEN flags=/O2 size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
#include <string.h>
struct S1;
struct S2;
struct S3;
struct S1 { int fn_10615a87(void); int fn_106232ea(void); };
struct S2 { S1 *fn_10615a60(void); };
struct S3 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern int g_10653bb8;
extern S1 *g_1065e3b4;
S2 *fn_1060f7dd(int);
int fn_1060f759(S1 *);

int fn_106159df(void)
{
    S1 *v0;
    S2 *v1;
    S1 *v2;
    int v3;
    S1 *v4;
    S3 loc0;

    v0 = g_1065e3b4;
    memcpy((&loc0), (void *)((int)((int)&g_10653bb8)), 0x18);
    v1 = fn_1060f7dd(0x22a0);
    if (v1) {
        v2 = v1->fn_10615a60();
    } else {
        v2 = 0;
    }
    g_1065e3b4 = v2;
    v3 = v2->fn_10615a87();
    v4 = g_1065e3b4;
    if (v4) {
        v4->fn_106232ea();
        fn_1060f759(v4);
    }
    g_1065e3b4 = v0;
    memcpy((void *)((int)((int)&g_10653bb8)), (&loc0), 0x18);
    return v3;
}
