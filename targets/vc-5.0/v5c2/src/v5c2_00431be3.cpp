// 0x00431be3 OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; };
extern S1 *g_004930c4;
extern int g_00493124;
extern S1 *g_00493134;

S1 *fn_00431be3(S1 *a)
{
    g_00493124--;
    if (g_00493134 != a) {
        a->f14->f10 = a->f10;
        goto L1073c561;
    }
    g_00493134 = a->f10;
L1073c561:
    if (g_004930c4 == a) {
        g_004930c4 = a->f14;
        a->f14 = 0;
        a->f10 = 0;
        return 0;
    }
    a->f10->f14 = a->f14;
    a->f14 = 0;
    a->f10 = 0;
    return 0;
}
