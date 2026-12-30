// 0x1070b43a MATCH flags=/O2 /Gr /Ow size=83
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S3 *f1c; };
struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; int f8; };
int fn_1070596a(int);
S2 *fn_10702130(int, S1 *, S2 *);
int fn_10701b9d(S1 *);

S2 *fn_1070b43a(S1 *a, int b)
{
    S2 *v0;

    v0 = a->f18;
    a->f18 = 0;
    if (((1 << v0->f8) & 0xffe)) {
        v0->f10 &= -0x11;
    }
    fn_1070596a(a->f1c->f14->f8);
    if (b) {
        return fn_10702130(b, a, v0);
    }
    fn_10701b9d(a);
    return v0;
}
