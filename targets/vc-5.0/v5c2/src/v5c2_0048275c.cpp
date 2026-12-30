// 0x0048275c MATCH flags=/O2 /Gr /Ow size=67
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; char unk8; char f9; short unka; S3 *fc; int unk10; int unk14; S2 *f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S3 { int unk0; int unk4; char unk8; char f9; short unka; S3 *fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; char unk10; char f11; };
S4 *fn_0040ec71(int, S3 *);
int fn_0040220a(S1 *);

int fn_0048275c(S1 *a)
{
    S2 *v0;
    int v1;
    S3 *v2;
    S4 *v3;

    if (!(a->f9 & 0x10)) {
        goto L482796;
    }
    v0 = a->f18;
    v1 = v0->f18;
    v2 = a->fc;
L482773:
    if (!(v2->f9 & 1)) {
        goto L482785;
    }
    v3 = fn_0040ec71(v1, v2);
    if (v3) {
        goto L48278a;
    }
L482785:
    v2 = v2->fc;
    goto L482773;
L48278a:
    v3->f11 |= 0x10;
L482796:
    return fn_0040220a(a);
}
