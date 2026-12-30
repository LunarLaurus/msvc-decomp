// 0x10703ea3 MATCH flags=/O2 /Gr /Ow size=43
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; int unk2c; char f30; };
S1 *fn_107010f9(char, int);
int fn_10701193(void);
int fn_10701163(S1 *, int);

S1 *fn_10703ea3(void)
{
    S1 *v0;

    v0 = fn_107010f9(3, 1);
    v0->f30 = 0x20;
    v0->f28 = fn_10701193();
    fn_10701163(v0, 1);
    return v0;
}
