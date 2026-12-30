// 0x10409b77 OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10406c22(void); };
extern int g_104e45f0;
extern int g_104e45f4;

int fn_10409b77(void)
{
    int v0;

    v0 = g_104e45f0;
    g_104e45f0 += 0x1c;
    if ((unsigned int)(v0 + 0x1c) > (unsigned int)g_104e45f4) {
        ((S1 *)&g_104e45f0)->fn_10406c22();
    }
    return v0;
}
