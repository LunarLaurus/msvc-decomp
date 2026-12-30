// 0x00447370 OPEN flags=/O2 /Gr /Ow /Zp1 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_00490b70;
extern int g_00490c0c;
extern int g_0049d638;
int fn_00486b3c(int, int);
int fn_0041a565(void);

void fn_00447370(S1 *a)
{
    int v0;

    if (g_00490c0c) {
        v0 = g_00490b70;
        g_00490b70 = a->f10;
        fn_0041a565();
        g_00490b70 = v0;
        return;
    }
    if (g_00490b70) {
        fn_00486b3c((int)&g_0049d638, 0x692);
    }
    g_00490b70 = a->f10;
    fn_0041a565();
    g_00490b70 = 0;
}
