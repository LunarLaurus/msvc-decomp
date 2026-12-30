// 0x10748733 OPEN flags=/O2 /Gr /Ow /Zp1 size=127
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; short unk30; char f32; };
extern int g_107ae1bc;
extern int g_107ae1cc;
int fn_10702317(int, int);

int fn_10748733(S1 *a)
{
    char v0;
    int v1;
    S2 *v2;
    int v3;

    v0 = a->f8;
    v1 = 1 << v0;
    if ((v1 & 0x380)) {
        goto L10748779;
    }
    if ((((char)v1) & 0x18)) {
        goto L10748781;
    }
    if (v0 != 2) {
        goto L10748774;
    }
    v2 = a->f14;
    if ((v2->f32 & v0)) {
        goto L10748789;
    }
    if (v2->f14) {
        goto L10748774;
    }
    v3 = v2->f1c;
    if (!fn_10702317(g_107ae1bc, v3)) {
        goto L10748791;
    }
L10748774:
    return 0;
L10748779:
    return 1;
L10748781:
    return 1;
L10748789:
    return 1;
L10748791:
    if (v2->f4 == 3) {
        goto L1074879f;
    }
L10748797:
    return 1;
L1074879f:
    if (fn_10702317(g_107ae1cc, v3)) {
        goto L10748797;
    }
    goto L10748774;
}
