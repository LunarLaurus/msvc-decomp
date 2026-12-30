// 0x107152c2 OPEN flags=/O2 /Gr /Ow /Zp1 size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; char f4; };
extern int g_107ac0b0;
extern int g_107ac194;

int fn_107152c2(S1 *a)
{
    char v0;

    if (!g_107ac0b0) {
        goto L1076e151;
    }
    return 2;
L1076e151:
    v0 = a->f4;
    if (v0 == 3) {
        goto L1076e16a;
    }
    if (v0 == 4) {
        goto L1076e16a;
    }
    if (v0 == 5) {
        goto L1076e16a;
    }
    if (v0 == 6) {
        goto L1076e16a;
    }
    return 6;
L1076e16a:
    return g_107ac194 + 3;
}
