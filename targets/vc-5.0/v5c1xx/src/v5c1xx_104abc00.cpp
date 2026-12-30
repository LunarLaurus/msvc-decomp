// 0x104abc00 MATCH flags=/O2 size=63
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; S2 *fc; int f10; int f14; int fn_104abc00(void); };
struct S2 { int unk0; int unk4; int f8; };
int fn_104918e0(int, int, int);
int fn_10491cb4(int, int);

int S1::fn_104abc00(void)
{
    fn_104918e0(0x30e, this->f4, this->fc->f8);
    fn_10491cb4(0x189e, this->f10);
    return fn_10491cb4(0x189f, this->f14);
}
