// 0x10649df6 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int unk0; int unk4; int f8; unsigned int fc; };
extern int g_1065d424;

S1 *fn_10649df6(S1 *p1, int p2)
{
    if (p1) {
        do {
            if ((p1->f8 != g_1065d424) && (p2 == p1->f8)) {
                return p1;
            }
            if (!p1->fc) {
                goto L10649e24;
            }
            p1 = (S1 *)(p1->fc - 8);
        } while (p1 != 0);
    }
    for (;;) {
        return p1;
L10649e24:
        p1 = 0;
    }
}
