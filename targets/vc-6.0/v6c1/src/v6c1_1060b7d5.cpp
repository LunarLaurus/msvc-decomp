// 0x1060b7d5 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int unk4; int f8; };
struct S2 { int fn_10601026(void); };
extern int g_1065d4e8;
extern S1 *g_1065d584;
extern S1 *g_1066da14;
extern int g_1066da18;

S1 *fn_1060b7d5(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_1065d584;
    if (v0) {
        v2 = v0;
    } else {
        v1 = g_1066da14;
        g_1066da14 = (S1 *)((char *)g_1066da14 + 0xc);
        if ((unsigned int)((int)v1 + 0xc) > (unsigned int)g_1066da18) {
            ((S2 *)&g_1066da14)->fn_10601026();
        }
        g_1065d584 = v1;
        v1->f0 = 1;
        g_1065d584->f8 = g_1065d4e8;
        v2 = g_1065d584;
    }
    return v2;
}
