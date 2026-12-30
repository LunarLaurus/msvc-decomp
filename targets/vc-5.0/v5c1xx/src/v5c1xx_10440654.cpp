// 0x10440654 OPEN flags=/O2 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; char f14; };
extern int g_104c30bc;
extern S1 *g_104c30c0;
extern int g_104cd5f0;
int fn_1042e0f9(void);
int fn_1041c040(int);
int fn_1042dbc5(int);
int fn_104918e0(int);
int fn_1042d730(int);

void fn_10440654(void)
{
    S1 *v0;

    fn_1042e0f9();
    if (g_104cd5f0 < 0) {
        goto L104406af;
    }
    if (fn_1041c040(g_104c30c0->f0)) {
        goto L104766f0;
    }
    if (!fn_1042dbc5(0)) {
        goto L10476714;
    }
L1044068c:
    g_104c30c0->f14 = 1;
    if (fn_1041c040(g_104c30c0->f0)) {
        goto L10476706;
    }
L104406af:
    return;
L104766f0:
    fn_1042d730(g_104c30c0->f0);
    goto L1044068c;
L10476706:
    v0 = g_104c30c0;
    v0->f14 |= 4;
    goto L104406af;
L10476714:
    if (g_104c30bc) {
        goto L104406af;
    }
    g_104c30bc = 1;
    fn_104918e0(0x4e);
}
