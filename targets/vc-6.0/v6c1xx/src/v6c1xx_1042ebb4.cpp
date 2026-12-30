// 0x1042ebb4 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { short unk0; char f2; char unk3; int f4; int unk8; S4 *fc; S3 *fn_104983a6(int, S3 *); S3 *fn_1042ebb4(int a); };
struct S2 { char f0; int fn_10415a9c(int); int fn_1043ebea(int); };
struct S3 { int unk0; int f4; };
struct S4 { S2 *fn_10412a65(void); };
S3 *fn_10416d0d(int, int);
S3 *fn_10411aed(int, S2 *, S3 *);

S3 *S1::fn_1042ebb4(int a)
{
    S2 *v0;
    S3 *v1;

    v0 = this->fc->fn_10412a65();
    v1 = fn_10416d0d(this->f4, 8);
    if (a) {
        goto L104981d7;
    }
    if ((v0->f0 & (-0x7d)) == (-0x7f)) {
        goto L104981e6;
    }
    v1->f4 = v0->fn_10415a9c(0);
    if (!(this->f2 & 4)) {
        goto L104981f7;
    }
L1042ec04:
    return v1;
L104981d7:
    return this->fn_104983a6(a, v1);
L104981e6:
    v1->f4 = v0->fn_1043ebea(1);
    goto L1042ec04;
L104981f7:
    return fn_10411aed(0x3d, v0, v1);
}
