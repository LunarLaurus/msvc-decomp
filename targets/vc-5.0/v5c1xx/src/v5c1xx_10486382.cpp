// 0x10486382 MATCH flags=/O2 size=7
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10486382(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; };

int S1::fn_10486382(void)
{
    return this->f8->f10;
}
