// 0x1044aad2 OPEN flags=/O2 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; char f14; };
extern int g_104d21dc;
extern int g_104e0a64;
extern S1 *g_104e0a68;
int fn_10449042(void);
int fn_10425e62(int);
int fn_10448a44(int);
int fn_10488c94(int);
int fn_10448579(int);

void fn_1044aad2(void)
{
    S1 *v0;

    fn_10449042();
    if (g_104d21dc < 0) {
        goto L1044ab2d;
    }
    if (fn_10425e62(g_104e0a68->f0)) {
        goto L104760ba;
    }
    if (!fn_10448a44(0)) {
        goto L104760de;
    }
L1044ab0a:
    g_104e0a68->f14 = 1;
    if (fn_10425e62(g_104e0a68->f0)) {
        goto L104760d0;
    }
L1044ab2d:
    return;
L104760ba:
    fn_10448579(g_104e0a68->f0);
    goto L1044ab0a;
L104760d0:
    v0 = g_104e0a68;
    v0->f14 |= 4;
    goto L1044ab2d;
L104760de:
    if (g_104e0a64) {
        goto L1044ab2d;
    }
    g_104e0a64 = 1;
    fn_10488c94(0x4e);
}
