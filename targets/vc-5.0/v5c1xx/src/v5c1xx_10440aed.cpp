// 0x10440aed OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int f38; int unk3c; int f40; int fn_10440aed(int, int); };
int fn_104918e0(int, int);

int S1::fn_10440aed(int p1, int p2)
{
    int v0;
    int v1;

    if ((short)p1 != 0) {
        goto L10476b62;
    }
    v1 = p1;
L10440afe:
    return v1 | p2;
L10476b62:
    if (p1 & 1) {
        goto L10476b7d;
    }
    v0 = p1;
L10476b67:
    if (!(v0 & 0x70)) {
        v1 = v0;
        goto L10440afe;
    }
    this->f14 |= 1;
    v1 = v0;
    goto L10440afe;
L10476b7d:
    fn_104918e0(0x27e, this->f38);
    v0 = p1 & 0xfffc;
    this->f40 |= 1;
    goto L10476b67;
}
