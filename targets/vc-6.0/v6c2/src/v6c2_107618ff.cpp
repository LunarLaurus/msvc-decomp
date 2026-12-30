// 0x107618ff OPEN flags=/O2 /Gr /Ow /Zp1 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; S2 *f4c; };
struct S2 { int f0; S3 *f4; };
struct S3 { int unk0; int f4; int unk8; S4 *fc; int unk10; int unk14; int f18; int f1c; };
struct S4 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
int fn_10703101(int, int);

S4 *fn_107618ff(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    int v3;

    v0 = a->f4c;
    if (v0->f0) {
        goto L10790b54;
    }
    v1 = v0->f4;
    if (v1->f4 != 0x15b) {
        goto L10790b54;
    }
    v2 = v1->fc;
    v3 = v2->f4;
    if (v3 != 0x16d) {
        goto L10790b49;
    }
L1076192e:
    if (fn_10703101(v2->f1c, v1->f18)) {
        goto L10790b54;
    }
    if (fn_10703101(v1->f1c, v2->f18)) {
        goto L10790b54;
    }
    return v2;
L10790b49:
    if (v3 == 0x16e) {
        goto L1076192e;
    }
L10790b54:
    return 0;
}
