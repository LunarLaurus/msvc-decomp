// 0x104ae4bb OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; char unk40; char f41; char f42; };

int fn_104ae4bb(S1 *a)
{
    S2 *v0;
    char v1;

    v0 = a->f24;
    v1 = v0->f41;
    if ((v1 & 2)) {
        goto L104ae4d0;
    }
    if (!(v0->f42 & 2)) {
        goto L104ae4db;
    }
L104ae4d0:
    if ((v1 & 0x10)) {
        goto L104ae4de;
    }
    if ((v0->f42 & 0x10)) {
        goto L104ae4de;
    }
L104ae4db:
    return 0;
L104ae4de:
    return 1;
}
