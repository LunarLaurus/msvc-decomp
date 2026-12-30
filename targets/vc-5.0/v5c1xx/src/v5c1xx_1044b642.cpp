// 0x1044b642 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char f3a; char unk3b; char f3c; char unk3d; short unk3e; char f40; };

int fn_1044b642(S1 *a)
{
    S2 *v0;
    char v1;
    char v2;

    v0 = a->f20;
    if ((v0->f3c & 1)) {
        goto L1044b655;
    }
L1044b64f:
    return 1;
L1044b655:
    v1 = v0->f40;
    if (!(v1 & 8)) {
        goto L1044b64f;
    }
    v2 = a->f1;
    if (!(v2 & 0x20)) {
        goto L1044b669;
    }
    if (!(v1 & 0x10)) {
        goto L1044b64f;
    }
L1044b669:
    if (!(v2 & 0x10)) {
        goto L1044b677;
    }
    if (!(v1 & 4)) {
        goto L1044b64f;
    }
    if (!(v1 & 2)) {
        goto L1044b64f;
    }
L1044b677:
    if ((v0->f3a & (-0x40))) {
        goto L1044b64f;
    }
    return 0;
}
