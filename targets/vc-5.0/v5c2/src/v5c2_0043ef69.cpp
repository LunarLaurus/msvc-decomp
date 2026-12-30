// 0x0043ef69 OPEN flags=/O2 /Gr /Ow /Zp1 size=133
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int f1c; int unk20; int unk24; int unk28; int unk2c; short unk30; char f32; };
extern int g_0049103c;
extern int g_0049742c;
int fn_0040181e(int, int);

int fn_0043ef69(S1 *a)
{
    char v0;
    int v1;
    S2 *v2;
    int v3;

    v0 = a->f8;
    v1 = 1 << v0;
    if ((v1 & 0x180)) {
        goto L43efaf;
    }
    if ((((char)v1) & 0x18)) {
        goto L43efb7;
    }
    if (v0 != 2) {
        goto L43efaa;
    }
    v2 = a->f14;
    if ((v2->f32 & v0)) {
        goto L43efbf;
    }
    if (v2->f14) {
        goto L43efaa;
    }
    v3 = v2->f1c;
    if (!fn_0040181e(g_0049103c, v3)) {
        goto L43efc7;
    }
L43efaa:
    return 0;
L43efaf:
    return 1;
L43efb7:
    return 1;
L43efbf:
    return 1;
L43efc7:
    if (v2->f4 == 3) {
        goto L43efd5;
    }
    return 1;
L43efd5:
    if (!fn_0040181e(g_0049742c, v3)) {
        goto L43efaa;
    }
    return 1;
}
