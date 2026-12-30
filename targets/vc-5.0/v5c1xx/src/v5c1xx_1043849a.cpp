// 0x1043849a MATCH flags=/O2 size=52
#include <string.h>
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; S1 *fn_1043849a(int a, int b); };
int fn_1040692c(void);

S1 *S1::fn_1043849a(int a, int b)
{
    memset(this, 0, 0x48);
    this->f38 = fn_1040692c();
    memcpy((void *)((int)((char *)this + 28)), (void *)b, 0x1c);
    this->f0 = a;
    return this;
}
