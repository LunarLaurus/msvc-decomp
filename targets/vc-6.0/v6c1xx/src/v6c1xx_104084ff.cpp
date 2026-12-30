// 0x104084ff OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10406c22(void); };
extern int g_104e45f0;
extern int g_104e45f4;

int fn_104084ff(void)
{
    int v0;

    v0 = g_104e45f0;
    g_104e45f0 += 0x58;
    if ((unsigned int)(v0 + 0x58) > (unsigned int)g_104e45f4) {
        ((S1 *)&g_104e45f0)->fn_10406c22();
    }
    return v0;
}
