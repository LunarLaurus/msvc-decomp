// 0x104591ac MATCH flags=/O2 size=61
#include <string.h>
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; int f34; int unk38; int unk3c; short f40; char fn_104591ac(void); };
extern int g_104d14c8;
extern int g_104d4680;
extern int g_104d4698;
extern int g_104d469c;
extern int g_104d46a0;

char S2::fn_104591ac(void)
{
    S1 *v0;
    char v1;
    char v2;

    this->f40 = 0;
    this->f34 = 0;
    this->f30 = 0;
    this->fc = 0;
    g_104d46a0 = 0;
    g_104d469c = 0;
    v0 = (S1 *)((char *)this + 20);
    g_104d4698 = g_104d14c8;
    v1 = v0->f0;
    v2 = v1 | 0x10;
    v0->f0 = v2;
    memcpy((void *)((int)((int)&g_104d4680)), v0, 0x18);
    return v2;
}
