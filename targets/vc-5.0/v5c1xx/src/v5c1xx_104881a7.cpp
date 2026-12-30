// 0x104881a7 MATCH flags=/O2 size=60
#include <string.h>
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern int g_104befcc;
extern int g_104da210;
int fn_10487fa5(void);
int fn_10487158(S1 *);

void fn_104881a7(void)
{
    S1 loc0;

    memcpy((&loc0), (void *)((int)((int)&g_104da210)), 0x18);
    fn_10487fa5();
    loc0.f0 = 0x10;
    fn_10487158(&loc0);
    g_104befcc = 1;
}
