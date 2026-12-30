// 0x10439282 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_1041d738(void); };
extern int g_104c6500;
extern int g_104c6504;
extern int g_104cc444;

int fn_10439282(void)
{
    int v0;
    int v1;

    v0 = g_104c6500;
    g_104c6500 += 4;
    if ((unsigned int)(v0 + 4) <= (unsigned int)g_104c6504) {
        v1 = v0 + 4;
    } else {
        v1 = ((S1 *)&g_104c6500)->fn_1041d738();
    }
    g_104cc444 = v0;
    return v1;
}
