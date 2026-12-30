// 0x00463e33 MATCH flags=/O2 /Gr /Ow size=36
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; char f10; };
S1 *fn_00425b17(int);
int fn_00401139(S1 *);

S2 *fn_00463e33(int a)
{
    S1 *v0;
    S2 *v1;

    v0 = fn_00425b17(a);
    v1 = v0->f18;
    v0->f18 = 0;
    v1->f10 &= -0x11;
    fn_00401139(v0);
    return v1;
}
