// 0x1042b900 MATCH flags=/O2 size=13
#include <string.h>
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int f24; };

int fn_1042b900(S1 *a)
{
    return a->f24 + a->f20;
}
