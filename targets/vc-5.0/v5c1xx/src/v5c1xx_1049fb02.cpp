// 0x1049fb02 MATCH flags=/O2 size=39
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; int fn_1049fb02(void); };
struct S2 { int unk0; int unk4; int unk8; int fc; int f10; int fn_1049fc19(int); };
int fn_10491cb4(int, int, int);

int S1::fn_1049fb02(void)
{
    S2 *v0;

    v0 = this->f34;
    fn_10491cb4(0x1785, v0->fc, v0->f10);
    return this->f34->fn_1049fc19(0);
}
