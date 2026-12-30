// 0x1049fb29 MATCH flags=/O2 size=38
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int f2c; int unk30; S2 *f34; int fn_1049fb29(void); };
struct S2 { int fn_1049fc5d(void); };
int fn_10491cb4(int);

int S1::fn_1049fb29(void)
{
    fn_10491cb4(this->f2c);
    fn_10491cb4(0x1838);
    return this->f34->fn_1049fc5d();
}
