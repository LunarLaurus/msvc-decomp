// 0x1044679f OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10406c22(void); };
extern int g_104d1430;
extern int g_104e4550;
extern int g_104e4554;

int fn_1044679f(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = g_104d1430;
    if (!v0) {
        v1 = g_104e4550;
        g_104e4550 += 0x2000;
        if ((unsigned int)(v1 + 0x2000) <= (unsigned int)g_104e4554) {
            v2 = v1 + 0x2000;
        } else {
            v2 = ((S1 *)&g_104e4550)->fn_10406c22();
        }
        g_104d1430 = v1;
        v3 = v2;
    } else {
        v3 = v0;
    }
    return v3;
}
