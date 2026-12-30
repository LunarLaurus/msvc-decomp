// 0x10621c4f OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; char f10; };
extern int g_10657564;
extern S1 *g_10657568;
extern int g_1065f3ec;
int fn_1061e086(int);
int fn_10620c7f(int);
int fn_106460be(int);
int fn_10620889(int);

void fn_10621c4f(void)
{
    S1 *v0;

    if (g_1065f3ec < 0) {
        goto L10621ca5;
    }
    if (fn_1061e086(g_10657568->f0)) {
        goto L106394d4;
    }
    if (!fn_10620c7f(0)) {
        goto L106394f8;
    }
L10621c82:
    g_10657568->f10 = 1;
    if (fn_1061e086(g_10657568->f0)) {
        goto L106394ea;
    }
L10621ca5:
    return;
L106394d4:
    fn_10620889(g_10657568->f0);
    goto L10621c82;
L106394ea:
    v0 = g_10657568;
    v0->f10 |= 4;
    goto L10621ca5;
L106394f8:
    if (g_10657564) {
        goto L10621ca5;
    }
    g_10657564 = 1;
    fn_106460be(0x4e);
}
