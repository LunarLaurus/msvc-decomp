// 0x10430df7 OPEN flags=/O2 size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10401bd0(void); };
extern int g_104d4700;
int fn_10430e0c(int);

char fn_10430df7(void)
{
    if (fn_10430e0c(0x2d)) {
        return 1;
    }
    ((S1 *)&g_104d4700)->fn_10401bd0();
    return 0;
}
