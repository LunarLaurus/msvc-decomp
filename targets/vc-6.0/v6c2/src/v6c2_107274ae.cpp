// 0x107274ae OPEN flags=/O2 /Gr /Ow /Zp1 size=106
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int f68; };
struct S2 { int unk0; S1 *f4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int f68; };
struct S3 { S4 *f0; };
struct S4 { int unk0; int unk4; int unk8; S3 *fc; };
S3 *fn_1072770e(S1 *);
int fn_10727726(S1 *, S2 *, S3 *, int);
int fn_10743b8c(int, int);
int fn_107493f0(S1 *, int, int);

void fn_107274ae(S1 *a, S2 *b, int c)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    v0 = a->f0;
    if (v0 != b) {
        a->f0 = b;
        v1 = fn_1072770e(a);
        if (b) {
            v2 = b->f1c;
            b->f4 = a;
            a->f20 = v2;
            v1->f0 = v2;
            v2->fc = v1;
        }
        if (!fn_10727726(a, v0, v1, c)) {
            return;
        }
        v3 = a->f68;
        if (!v3) {
            return;
        }
        if (fn_10743b8c(v0->f68, v3)) {
            return;
        }
        fn_107493f0(a, a->f68, c);
        return;
    } else {
        if (b) {
            b->f4 = a;
        }
        return;
    }
}
