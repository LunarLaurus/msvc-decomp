// 0x1073c543 OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; };
extern S1 *g_1079f25c;
extern int g_1079f274;
extern S1 *g_1079f278;

S1 *fn_1073c543(S1 *a)
{

    g_1079f274--;
    if (g_1079f278 != a) {
        a->f14->f10 = a->f10;
        goto L1073c561;
    }
    g_1079f278 = a->f10;
L1073c561:
    if (g_1079f25c == a) {
        g_1079f25c = a->f14;
        a->f14 = 0;
        a->f10 = 0;
        return 0;
    }
    a->f10->f14 = a->f14;
    a->f14 = 0;
    a->f10 = 0;
    return 0;
}
