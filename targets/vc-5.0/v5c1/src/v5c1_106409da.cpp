// 0x106409da MATCH flags=/O2 size=55
#include <string.h>
struct S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; };
extern int g_10653be0;
extern int g_10662958;
int fn_1063fd0b(S1 *);

void fn_106409da(void)
{
    S1 loc0;

    memcpy((&loc0), (void *)((int)((int)&g_10662958)), 0x18);
    loc0.f0 = 0x10;
    fn_1063fd0b(&loc0);
    g_10653be0 = 1;
}
