// 0x1040cc21 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { char f0; };
extern S1 *g_104d2e5c;
extern int g_104d4668;
extern unsigned int g_104d466c;
int fn_1045cd99(S1 *, int, int);

void fn_1040cc21(S2 *p1)
{
    if (p1) {
        if (!p1->f0) {
            return;
        }
        do {
            if ((unsigned int)g_104d2e5c >= g_104d4668) {
                fn_1045cd99(g_104d2e5c, g_104d466c, (int)&g_104d4668);
                goto L1040cc40;
            }
L1040cc40:
            g_104d2e5c->f0 = p1->f0;
            g_104d2e5c++;
            p1++;
        } while (p1->f0 != 0);
    }
}
