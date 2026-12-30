// 0x104205b4 OPEN flags=/O2 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10408848(void); };
extern int g_104ba8f0;
int fn_1041fe48(int);

int fn_104205b4(void)
{
    if (fn_1041fe48(0x2d)) {
        return 1;
    }
    ((S1 *)&g_104ba8f0)->fn_10408848();
    return 0;
}
