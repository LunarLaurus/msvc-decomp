// 0x1043a54b OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_1041d738(void); };
extern int g_104c6500;
extern int g_104c6504;
extern int g_104cc430;

int fn_1043a54b(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = g_104cc430;
    if (!v0) {
        v1 = g_104c6500;
        g_104c6500 += 0x2000;
        if ((unsigned int)(v1 + 0x2000) <= (unsigned int)g_104c6504) {
            v2 = v1 + 0x2000;
        } else {
            v2 = ((S1 *)&g_104c6500)->fn_1041d738();
        }
        g_104cc430 = v1;
        v3 = v2;
    } else {
        v3 = v0;
    }
    return v3;
}
