// 0x10605524 OPEN flags=/O2 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10602e2d(void); };
extern int g_106518b8;
int fn_1060553c(int);

int fn_10605524(void)
{
    if (fn_1060553c(0x2d)) {
        return 1;
    }
    ((S1 *)&g_106518b8)->fn_10602e2d();
    return 0;
}
