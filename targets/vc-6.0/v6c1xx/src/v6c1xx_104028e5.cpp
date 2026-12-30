// 0x104028e5 MATCH flags=/O2 size=51
#include <string.h>
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; S1 *fn_104028e5(int a, int b); };
extern int g_104e26d0;

S1 *S1::fn_104028e5(int a, int b)
{
    memset(this, 0, 0x4c);
    memcpy((void *)((int)((char *)this + 28)), (void *)((int)((int)&g_104e26d0)), 0x18);
    this->f48 = a;
    this->f44 = b;
    return this;
}
