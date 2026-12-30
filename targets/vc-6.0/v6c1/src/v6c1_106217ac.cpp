// 0x106217ac OPEN flags=/O2 size=87
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; char f10; };
extern int g_1065dfcc;
extern int g_1066b910;
extern S1 *g_1066b914;
int fn_1061cae0(int);
int fn_106210be(int);
int fn_1064244b(int);
int fn_10620cf2(int);

void fn_106217ac(void)
{
    S1 *v0;

    if (g_1065dfcc < 0) {
        goto L10621802;
    }
    if (fn_1061cae0(g_1066b914->f0)) {
        goto L106362b0;
    }
    if (!fn_106210be(0)) {
        goto L106362d4;
    }
L106217df:
    g_1066b914->f10 = 1;
    if (fn_1061cae0(g_1066b914->f0)) {
        goto L106362c6;
    }
L10621802:
    return;
L106362b0:
    fn_10620cf2(g_1066b914->f0);
    goto L106217df;
L106362c6:
    v0 = g_1066b914;
    v0->f10 |= 4;
    goto L10621802;
L106362d4:
    if (g_1066b910) {
        goto L10621802;
    }
    g_1066b910 = 1;
    fn_1064244b(0x4e);
}
