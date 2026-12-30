// 0x1040fdb4 OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_1041d738(void); };
extern int g_104c65a0;
extern int g_104c65a4;

int fn_1040fdb4(void)
{
    int v0;

    v0 = g_104c65a0;
    g_104c65a0 += 0x1c;
    if ((unsigned int)(v0 + 0x1c) > (unsigned int)g_104c65a4) {
        ((S1 *)&g_104c65a0)->fn_1041d738();
    }
    return v0;
}
