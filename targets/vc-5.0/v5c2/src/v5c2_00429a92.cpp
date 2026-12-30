// 0x00429a92 OPEN flags=/O2 /Gr /Ow /Zp1 size=15
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_00496900;
int fn_0047de15(int, int, int);

void fn_00429a92(int a)
{
    int v0;

    v0 = g_00496900;
    if (v0 != (-1)) {
        fn_0047de15(a, v0 + 1, 0);
    }
}
