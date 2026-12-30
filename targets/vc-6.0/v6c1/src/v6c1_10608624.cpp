// 0x10608624 OPEN flags=/O2 size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int f4; };
struct S2 { int fn_10601026(void); };
extern S1 *g_1065d588;
extern S1 *g_1066da14;
extern int g_1066da18;

S1 *fn_10608624(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_1065d588;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_1066da14;
        g_1066da14 = (S1 *)((char *)g_1066da14 + 0xc);
        if ((unsigned int)((int)v1 + 0xc) > (unsigned int)g_1066da18) {
            ((S2 *)&g_1066da14)->fn_10601026();
        }
        g_1065d588 = v1;
        v1->f0 = 0;
        g_1065d588->f4 = 0;
        v2 = g_1065d588;
    }
    return v2;
}
