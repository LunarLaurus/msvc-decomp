// 0x10442528 OPEN flags=/O2 size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int fn_1042e302(int); };
extern int g_104d1bcc;
extern int g_104de788;
extern S1 *g_104de78c;
extern int g_104de790;
extern unsigned char g_104de7a0;

void fn_10442528(void)
{
    int v0;
    char v2;
    int v3;

    if (!(g_104d1bcc & 0x800)) {
        if ((unsigned int)(g_104de78c + 2) > (g_104de788 + g_104de790)) {
            goto L1047e9d6;
        }
        do {
            v0 = 1;
L10442555:
            v2 = g_104de7a0;
            g_104de7a0 &= v3 = v0 & -0xff;
            if (v2 & (char)v3) {
                g_104de78c->f0 = 7;
                g_104de78c++;
            }
            return;
L1047e9d6:
            v0 = ((S2 *)&g_104de788)->fn_1042e302(2);
        } while (v0 != 0);
        goto L10442555;
    }
}
