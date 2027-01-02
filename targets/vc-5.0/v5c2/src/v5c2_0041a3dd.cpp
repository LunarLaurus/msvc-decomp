// 0x0041a3dd MATCH flags=/O2 /Gr /Ow size=85
struct S1;
struct S2;
struct S3;
struct S4;

struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S3 *f1c; };

struct S2 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; char f10; };

struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };

struct S4 { int unk0; int unk4; int f8; };

int fn_00403930(int);
S2 *fn_004022b4(int, S1 *, S2 *);
int fn_00401139(S1 *);

S2 *fn_0041a3dd(S1 *a, int b)
{
    S2 *v0;

    v0 = a->f18;
    a->f18 = 0;
    if (((1 << v0->f8) & 0x7fe)) {
        v0->f10 &= -0x11;
    }
    fn_00403930(a->f1c->f14->f8);
    if (b) {
        v0 = fn_004022b4(b, a, v0);
    } else {
        fn_00401139(a);
    }
    return v0;
}
