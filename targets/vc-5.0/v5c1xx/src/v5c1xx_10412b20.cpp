// 0x10412b20 MATCH flags=/O2 size=18
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_10412b20(void); };

int S1::fn_10412b20(void)
{
    return ((this->f1c & 0xf0)) == 0x40;
}
