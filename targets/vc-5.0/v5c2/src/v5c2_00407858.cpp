// 0x00407858 OPEN flags=/O2 /Gr /Ow /Zp1 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; S3 *f18; };
struct S2 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S3 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };

int fn_00407858(S1 *a)
{
    S2 *v0;
    S3 *v1;

    v0 = a->f14;
    v1 = a->f18;
    if (v1->f8 != v0->f8) {
        goto L407877;
    }
    if (v1->f24 != v0->f24) {
        goto L407877;
    }
    return 0;
L407877:
    return 1;
}
