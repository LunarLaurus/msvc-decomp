// 0x1046930c MATCH flags=/O2 size=75
#include <string.h>
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
struct S2 { virtual void v0(void); virtual int v1(void); };
extern int g_104bc678;
extern int g_104d13cc;
extern S2 *g_104d13e0;
int fn_10405328(S1 *);

void fn_1046930c(void)
{
    int v0;
    S1 loc0;

    v0 = g_104d13cc;
    memcpy((&loc0), (void *)((int)((int)&g_104bc678)), 0x18);
    if (!v0) {
        g_104d13e0->v1();
        loc0.f0 = 0xe;
        fn_10405328(&loc0);
        g_104d13cc = 1;
    }
}
