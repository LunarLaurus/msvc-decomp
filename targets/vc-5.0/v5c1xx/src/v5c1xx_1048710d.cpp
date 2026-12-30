// 0x1048710d MATCH flags=/O2 size=75
#include <string.h>
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
struct S2 { virtual void v0(void); virtual int v1(void); };
extern int g_104da210;
extern int g_104cc3cc;
extern S2 *g_104cc3e0;
int fn_10487158(S1 *);

void fn_1048710d(void)
{
    int v0;
    S1 loc0;

    v0 = g_104cc3cc;
    memcpy(&loc0, (void *)(int)(int)&g_104da210, 0x18);
    if (!v0) {
        g_104cc3e0->v1();
        loc0.f0 = 0xe;
        fn_10487158(&loc0);
        g_104cc3cc = 1;
    }
}
