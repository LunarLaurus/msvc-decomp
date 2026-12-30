// 0x1048059a MATCH flags=/O2 size=61
#include <string.h>
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; int f38; int unk3c; int unk40; short f44; char fn_1048059a(void); };
extern int g_104ba8c8;
extern int g_104ba8e4;
extern int g_104ba8e8;
extern int g_104ba8ec;
extern int g_104cc4c0;

char S2::fn_1048059a(void)
{
    S1 *v0;
    char v1;
    char v2;

    this->f44 = 0;
    this->f38 = 0;
    this->f34 = 0;
    this->fc = 0;
    g_104ba8ec = 0;
    g_104ba8e8 = 0;
    v0 = (S1 *)((char *)this + 20);
    g_104ba8e4 = g_104cc4c0;
    v1 = v0->f0;
    v2 = v1 | 0x10;
    v0->f0 = v2;
    memcpy((void *)((int)((int)&g_104ba8c8)), v0, 0x1c);
    return v2;
}
