// 0x104433bf MATCH flags=/O2 size=9
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int fn_104433bf(void); };

int S1::fn_104433bf(void)
{
    int v0;

    this->f14 = v0 = this->f14 & -3;
    return v0;
}
