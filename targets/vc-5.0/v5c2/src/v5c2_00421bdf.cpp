// 0x00421bdf OPEN flags=/O2 /Gr /Ow /Zp1 size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; int f4; S3 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; char f34; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; short unk68; int f6a; };
struct S3 { int unk0; int f4; };
extern int g_0048e0d8;
int fn_00421c14(S1 *, int);

int fn_00421bdf(S1 *a)
{
    if (a->f4) {
        goto L421c11;
    }
    if ((a->f34 & 0x40)) {
        goto L421c11;
    }
    if (!g_0048e0d8) {
        goto L421c07;
    }
L421bf5:
    if ((a->f0->f14 & 0x1000)) {
        goto L421c11;
    }
    return fn_00421c14(a, a->f8->f4);
L421c07:
    if (!(a->f0->f6a & 0x200)) {
        goto L421bf5;
    }
L421c11:
    return 0;
}
