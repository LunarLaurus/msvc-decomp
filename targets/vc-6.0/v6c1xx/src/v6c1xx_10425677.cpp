// 0x10425677 OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int f4; int unk8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S2 *f30; int fn_104983a6(int, int); int fn_10425677(int a); };
struct S2 { int unk0; int f4; int fn_10412005(int); };
struct S3 { int fn_10412a65(void); };
int fn_10416d0d(int, int);
int fn_10411aed(int, int, int);

int S1::fn_10425677(int a)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_10416d0d(this->f4, 8);
    if (!v0) {
        goto L104981c1;
    }
    v1 = this->f30;
    if (!v1) {
        v3 = v0;
        goto L104256a9;
    }
    v1->f4 = v0;
    v2 = v1->fn_10412005(0);
    if (!v2) {
        goto L104981c5;
    }
    v3 = v2;
L104256a9:
    if (a) {
        goto L104981c9;
    }
    v4 = v3;
L104256b5:
    return fn_10411aed(0x3d, this->fc->fn_10412a65(), v4);
L104981c1:
    return v0;
L104981c5:
    return v2;
L104981c9:
    v4 = this->fn_104983a6(a, v3);
    goto L104256b5;
}
