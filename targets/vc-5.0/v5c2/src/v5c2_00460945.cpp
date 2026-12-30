// 0x00460945 OPEN flags=/O2 /Gr /Ow /Zp1 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
extern int g_0048fb60;

int fn_00460945(S1 *a, S2 *b)
{
    char v0;
    char v1;

    if (!g_0048fb60) {
        goto L479ee4;
    }
    if (a->f20 == 4) {
        goto L460978;
    }
    v0 = a->f4;
    if (v0 == 7) {
        goto L460978;
    }
    if (v0 == 8) {
        goto L460978;
    }
    if ((b->f34 & 0x300000)) {
        goto L479ed6;
    }
L460972:
    return 1;
L460978:
    return 0;
L479ed6:
    if (v0 != 5) {
        goto L460978;
    }
    goto L460972;
L479ee4:
    v1 = a->f4;
    if (v1 == 3) {
        goto L460972;
    }
    if (v1 == 4) {
        goto L460972;
    }
    if (v1 == 5) {
        goto L460972;
    }
    if (v1 == 6) {
        goto L460972;
    }
    return 4;
}
