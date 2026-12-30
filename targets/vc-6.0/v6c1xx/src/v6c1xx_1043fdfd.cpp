// 0x1043fdfd MATCH flags=/O2 size=5
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; char f14; void fn_1043fdfd(void); };

void S1::fn_1043fdfd(void)
{
    this->f14 &= -3;
}
