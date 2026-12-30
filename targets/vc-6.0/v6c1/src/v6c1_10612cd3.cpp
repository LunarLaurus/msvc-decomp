// 0x10612cd3 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10601026(void); };
extern int g_1065d40c;
extern int g_1066da14;
extern int g_1066da18;

void fn_10612cd3(void)
{
    int v0;

    v0 = g_1066da14;
    g_1066da14 += 4;
    if ((unsigned int)(v0 + 4) > (unsigned int)g_1066da18) {
        ((S1 *)&g_1066da14)->fn_10601026();
    }
    g_1065d40c = v0;
}
