// 0x10498918 MATCH flags=/O2 size=39
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S2 *f30; int fn_10498918(void); };
struct S2 { int unk0; int unk4; int f8; int fc; int fn_10498b0f(int); };
int fn_104891cd(int, int, int);

int S1::fn_10498918(void)
{
    S2 *v0;

    v0 = this->f30;
    fn_104891cd(0x1785, v0->f8, v0->fc);
    return this->f30->fn_10498b0f(0);
}
