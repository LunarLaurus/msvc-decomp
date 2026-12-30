// 0x104412e7 OPEN flags=/O2 size=107
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { int fn_1042e302(int); };
extern int g_104d1bcc;
extern int g_104de658;
extern S1 *g_104de65c;
extern int g_104de660;
extern unsigned char g_104de670;
int fn_10440449(int, int, int);

void fn_104412e7(int p1, int p2)
{
    unsigned int v1;
    int v0;
    char v2;

    fn_10440449(p1, p2, (int)&g_104de658);
    if (g_104d1bcc & 0x800) {
        return;
    }
    v1 = g_104de660 + g_104de658;
    if (((int)g_104de65c + 2) > v1) {
        goto L1047e9ef;
    }
L10441326:
    for (v0 = 1;;) {
        v2 = g_104de670;
        g_104de670 &= v0 & -0xff;
        if (v2 & (char)(v0 & -0xff)) {
            g_104de65c->f0 = 7;
            g_104de65c++;
            return;
        }
        return;
L1047e9ef:
        if ((v0 = ((S2 *)&g_104de658)->fn_1042e302(2)) != 0) {
            goto L10441326;
        }
    }
}
