// 0x104af2fc OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; char f40; char f41; };

int fn_104af2fc(S1 *a)
{
    S2 *v0;
    char v1;

    v0 = a->f20;
    v1 = v0->f40;
    if ((v1 & 2)) {
        goto L104af311;
    }
    if (!(v0->f41 & 2)) {
        goto L104af31c;
    }
L104af311:
    if ((v1 & 0x10)) {
        goto L104af31f;
    }
    if ((v0->f41 & 0x10)) {
        goto L104af31f;
    }
L104af31c:
    return 0;
L104af31f:
    return 1;
}
