// 0x107313dc OPEN flags=/O2 /Gr /Ow /Zp1 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int unk64; int unk68; int unk6c; short unk70; char unk72; int f73; };

int fn_107313dc(S1 *a, int b)
{
    int v0;

    v0 = a->f73;
    if ((((char)v0) & 0x40)) {
        goto L107313e6;
    }
L107313e3:
    return 0;
L107313e6:
    if (!b) {
        goto L10793fa4;
    }
L107313ee:
    if ((a->f14 & 0x1400)) {
        goto L107313e3;
    }
    if ((v0 & 0x200)) {
        goto L107313e3;
    }
    return 1;
L10793fa4:
    if ((v0 & 0x2080)) {
        goto L107313ee;
    }
    goto L107313e3;
}
