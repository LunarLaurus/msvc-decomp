// 0x0040ae04 MATCH flags=/O2 /Gr /Ow size=44
struct S1;
struct S1 { int unk0; char f4; char unk5; short unk6; S1 *f8; int unkc; short f10; short unk12; int unk14; int unk18; int unk1c; int f20; };
S1 *fn_00401c98(char);

S1 *fn_0040ae04(short a)
{
    S1 *v0;

    v0 = fn_00401c98(0xf);
    v0->f10 = a;
    v0->f20 = a & 0xfff;
    v0->f4 = 3;
    v0->f8 = v0;
    return v0;
}
