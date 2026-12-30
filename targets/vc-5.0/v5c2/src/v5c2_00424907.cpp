// 0x00424907 OPEN flags=/O2 /Gr /Ow /Zp1 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; };
extern int g_0048fb68;
extern S1 *g_00490b70;
extern int g_0049d638;
int fn_00486b3c(int, int);

void fn_00424907(S1 *a)
{
    if (a->f0 != (int)((int)&g_0048fb68)) {
        fn_00486b3c((int)&g_0049d638, 0x639);
    }
    g_00490b70 = a;
}
