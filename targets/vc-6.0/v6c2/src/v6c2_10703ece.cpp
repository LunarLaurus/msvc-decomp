// 0x10703ece MATCH flags=/O2 /Gr /Ow /Zp1 size=31
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; S2 *f32; };
struct S2 { int unk0; int f4; int unk8; int unkc; short f10; short unk12; int unk14; S1 *f18; };
S2 *fn_107019a1(char);

S2 *fn_10703ece(S1 *a)
{
    S2 *v0;

    v0 = fn_107019a1(0x1a);
    v0->f18 = a;
    a->f32 = v0;
    v0->f4 = 0x1ae;
    v0->f10 = 0;
    return v0;
}
