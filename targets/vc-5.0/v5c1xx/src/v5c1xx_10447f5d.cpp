// 0x10447f5d OPEN flags=/O2 size=194
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
struct S1 { short f0; short unk2; int unk4; int f8; };
extern unsigned int g_104c0824;
extern S1 *g_104c0abc;
extern unsigned char g_104c0adc;
extern S1 *g_104cc438;
extern unsigned char g_104ccf74;
int fn_104177b9(int, int, int, int, int);
int fn_104183d9(int);
int fn_10447db5(int);
S1 *fn_10447efa(int);
int fn_1044801f(int);
int fn_10448030(void);
int fn_104483a5(void);
int fn_10448495(int);

S1 *fn_10447f5d(void)
{
    S1 *v3;
    S1 *v0;
    Short v2;

    if (g_104c0abc != 0) {
        return g_104c0abc;
    }
    if (g_104ccf74 & 0x20) {
        fn_10447efa(1);
    }
    if (fn_1044801f(0)) {
        if (g_104c0adc != 0) {
            goto L10447fa3;
        }
        fn_10448030();
        if (!(g_104ccf74 & 0x20)) {
            goto L10447fb0;
        }
        fn_104483a5();
    }
L10447fa3:
    if (g_104ccf74 & 0x20) {
        fn_10447efa(1);
    }
L10447fb0:
    if (!g_104cc438) {
        v0 = g_104cc438;
        goto L10447fbc;
    }
    v0 = (S1 *)g_104cc438->f0;
L10447fbc:
    if ((int)v0 > 0) {
        fn_10447db5(0);
        v3 = g_104cc438;
        v2.i = 0;
        while (v3 && (v2.i < v3->f0) ? 1 : 0) {
            fn_104183d9(fn_104177b9(((int *)v3->f8)[v2.i++], 0, 0, 0, 0));
        }
        fn_10448495(g_104c0824);
        return fn_10447efa(0);
    }
    return v0;
}
