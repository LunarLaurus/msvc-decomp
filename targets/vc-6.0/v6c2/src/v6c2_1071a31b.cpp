// 0x1071a31b OPEN flags=/O2 /Gr /Ow /Zp1 size=39
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ac324;
extern S1 *g_107ac378;

int fn_1071a31b(void)
{
    S1 *v0;
    int v1;

    v0 = g_107ac378;
    v1 = v0->f14;
    if ((((char)v1) & 2)) {
        goto L1076a9f2;
    }
    if ((((char)v1) & 1)) {
        goto L1071a33c;
    }
    if (g_107ac324 > 8) {
        goto L1076a9f2;
    }
L1071a33c:
    return 8;
L1076a9f2:
    return 0xc;
}
