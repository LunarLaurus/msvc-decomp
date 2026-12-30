// 0x1070bea0 OPEN flags=/O2 /Gr /Ow size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; short unk10; char f12; char unk13; int unk14; int f18; };
S1 *fn_1070c2fd(S3 *, S1 *);
int fn_1070ba3f(S2 *, S1 *);
int fn_10702a51(short);
S3 *fn_10701500(int, short, int, int, int);
int fn_10702130(S3 *, int, S1 *);
int fn_1070c57c(S2 *, S1 *, S3 *);

S3 *fn_1070bea0(S1 *a, S2 *b)
{
    S1 *v0;
    short v2;
    int v3;
    S3 *v4;
    S3 *v5;

    if (b) {
        goto L1070beea;
    }
L1070beb1:
    v2 = a->fa;
    v3 = fn_10702a51(v2);
    v4 = fn_10701500(0x161, v2, v3, 0, 0);
    fn_10702130(v4, v4->f18, a);
    v4->f12 = 2;
    if (!(b)) {
L1070bee2:
        return v4;
L1070beea:
        v0 = fn_1070c2fd(b->f18, a);
        fn_1070ba3f(b, a);
        goto L1070beb1;
    }
    if (v0) {
        fn_1070c57c(b, v0, v4);
        return v4;
    }
    v5 = b->f18;
    b->f18 = v4;
    v4->f0 = v5;
    goto L1070bee2;
}
