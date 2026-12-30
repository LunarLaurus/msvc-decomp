// 0x0041a565 MATCH flags=/O2 /Gr /Ow size=43
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; char f30; };
S1 *fn_0040d507(char, int);
int fn_0040d5d8(void);
int fn_0040d5a8(S1 *, int);

S1 *fn_0041a565(void)
{
    S1 *v0;

    v0 = fn_0040d507(3, 1);
    v0->f30 = 0x20;
    v0->f28 = fn_0040d5d8();
    fn_0040d5a8(v0, 1);
    return v0;
}
