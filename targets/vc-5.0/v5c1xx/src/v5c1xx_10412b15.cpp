// 0x10412b15 MATCH flags=/O2 size=11
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_10412b15(void); };

int S1::fn_10412b15(void)
{
    int v41;
    v41 = this->f1c;
    return !(((char)v41) & (-0x10));
}
