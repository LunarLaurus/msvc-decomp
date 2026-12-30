// 0x10614006 OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10601026(void); };
extern int g_1065d400;
extern int g_1066da14;
extern int g_1066da18;

int fn_10614006(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = g_1065d400;
    if (!v0) {
        v1 = g_1066da14;
        g_1066da14 += 0x2000;
        if ((unsigned int)(v1 + 0x2000) <= (unsigned int)g_1066da18) {
            v2 = v1 + 0x2000;
        } else {
            v2 = ((S1 *)&g_1066da14)->fn_10601026();
        }
        g_1065d400 = v1;
        v3 = v2;
    } else {
        v3 = v0;
    }
    return v3;
}
