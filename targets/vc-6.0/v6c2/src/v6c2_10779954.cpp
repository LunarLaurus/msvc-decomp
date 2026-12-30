// 0x10779954 MATCH flags=/O2 /Gr /Ow size=63
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; char unk8; char f9; short unka; S3 *fc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; char unk8; char f9; short unka; S3 *fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
S4 *fn_107119dc(int, S3 *);
int fn_107020fe(S1 *);

int fn_10779954(S1 *a)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S4 *v3;

    if (!(a->f9 & (-0x10))) {
        goto L1077998b;
    }
    v0 = a->f18;
    v1 = v0->f18;
    v2 = a->fc;
L10779968:
    if (!(v2->f9 & 1)) {
        goto L1077997b;
    }
    v3 = fn_107119dc(v1, v2);
    if (v3) {
        goto L10779980;
    }
L1077997b:
    v2 = v2->fc;
    goto L10779968;
L10779980:
    v3->f11 |= 0x10;
L1077998b:
    return fn_107020fe(a);
}
