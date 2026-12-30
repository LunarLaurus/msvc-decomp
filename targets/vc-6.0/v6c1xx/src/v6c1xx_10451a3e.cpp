// 0x10451a3e OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S1 *f4; };
struct S2 { unsigned char f0; };
extern S1 *g_104d1538[];
extern int g_104d1bc4;
extern int g_104d1bc8;
extern char g_104d1bcc;
extern int g_104d2104;
extern int g_104d226c[];
extern char g_104de28d;

void fn_10451a3e(S2 *a)
{
    S1 *v2;
    int v5;

    if (!(g_104de28d)) {
L10451a4b:
        v2 = (S1 *)((char *)a + 8);
        v5 = g_104d226c[((a->f0) & 0x1f)];
        v2->f4 = g_104d1538[v5];
        g_104d1538[v5] = v2;
L10451a6f:
        return;
    }
    if ((g_104d2104 >= 0) || ((g_104d1bc8 & 0x10000000))) {
        goto L10451a4b;
    }
    if (!((!(g_104d1bc8 & 0x40000000)) || ((g_104d1bcc & 8)))) {
        if (!(g_104d1bc4 & 0x200)) {
            goto L10451a4b;
        }
    }
    if (!((g_104d1bcc & 0x50))) {
        goto L10451a6f;
    }
    goto L10451a4b;
}
