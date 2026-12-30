// 0x1071e67c OPEN flags=/O2 /Gr /Ow /Zp1 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short fa; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
S3 *fn_10701500(int, short, S2 *, int, S1 *);
S2 *fn_10702130(S1 *, S2 *, int);
void fn_10702120(void);

S2 *fn_1071e67c(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = a->f18;
    if (v0->f8 == 6) {
        fn_10702130(a, a->f18, fn_10701500(1, v0->fa, v0, (int)fn_10702120, a)->f1c);
    }
    v1 = a->f18;
    v2 = v1->f0;
    if (v2->f8 != 6) {
        v3 = v2;
    } else {
        v3 = fn_10702130(a, a->f18->f0, fn_10701500(1, v2->fa, v2, (int)fn_10702120, a)->f1c);
    }
    return v3;
}
