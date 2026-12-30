// 0x10632324 MATCH flags=/O2 size=52
#include <string.h>
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern int g_10653eb0;
extern char g_10667f90;
int fn_10621d99(S1 *);

void fn_10632324(void)
{
    S1 loc0;

    memcpy((&loc0), (void *)((int)((int)&g_10653eb0)), 0x18);
    loc0.f0 = 0x10;
    fn_10621d99(&loc0);
    g_10667f90 = 1;
}
