// 0x10743f78 OPEN flags=/O2 /Gr /Ow /Zp1 size=182
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int f8; S2 *fc; S2 *f10; S2 *f14; int unk18; int unk1c; int unk20; char f24; };
struct S2 { S2 *f0; S2 *f4; int unk8; int unkc; int unk10; int unk14; int f18; S3 *f1c; int f20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int f68; };
struct S3 { int f0; };
extern int g_107a9874;
int fn_1076a8ea(int, int);
S2 *fn_107047ff(int, S2 *, S3 *);
int fn_1070562b(S2 *, S2 *, int);
int fn_10703d10(int, S2 *, S2 *);

int fn_10743f78(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    if (!a) {
        goto L10791b52;
    }
    if ((a->f24 & 1)) {
        goto L10791b5a;
    }
    v0 = a->f14;
    v1 = v0->f4;
    if (v1->f0 != v0) {
        goto L10791b62;
    }
L10743fa5:
    if (v1->f1c->f0 == v1->f20) {
        goto L10744008;
    }
L10743fb1:
    v3 = fn_107047ff(b, v1, v0->f1c);
    v3->f68 = a->f8;
    fn_1070562b(v1, v0, b);
    fn_10703d10(b, v1, v3);
    fn_10703d10(b, v3, v0);
    a->f10 = v3;
    a->fc = v1;
    v3->f18 |= 0x8000000;
    return 1;
L10744008:
    v2 = v1->f4;
    if (v2->f68 != a->f8) {
        goto L10743fb1;
    }
    a->fc = v2;
    a->f10 = v1;
    v1->f18 |= 0x8000000;
    return 0;
L10791b52:
    return 0;
L10791b5a:
    return 0;
L10791b62:
    fn_1076a8ea((int)&g_107a9874, 0x3e4);
    goto L10743fa5;
}
