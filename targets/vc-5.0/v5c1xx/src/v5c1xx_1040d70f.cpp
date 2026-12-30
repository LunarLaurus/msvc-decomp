// 0x1040d70f OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_1041d738(void); };
extern int g_104c65a0;
extern int g_104c65a4;

int fn_1040d70f(void)
{
    int v0;

    v0 = g_104c65a0;
    g_104c65a0 += 0x48;
    if ((unsigned int)(v0 + 0x48) > (unsigned int)g_104c65a4) {
        ((S1 *)&g_104c65a0)->fn_1041d738();
    }
    return v0;
}
