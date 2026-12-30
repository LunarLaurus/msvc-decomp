// 0x1043f362 MATCH flags=/O2 size=52
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; S1 *fn_1043f362(int a, int b); };
int fn_1043f396(void);

S1 *S1::fn_1043f362(int a, int b)
{
    memset(this, 0, 0x4c);
    this->f34 = fn_1043f396();
    memcpy((void *)((int)((char *)this + 28)), (void *)b, 0x18);
    this->f0 = a;
    return this;
}
