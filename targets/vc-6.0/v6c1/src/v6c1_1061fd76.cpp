// 0x1061fd76 OPEN flags=/O2 size=107
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { int fn_10617c5c(int); };
extern int g_1065da1c;
extern int g_10669584;
extern S1 *g_10669588;
extern int g_1066958c;
extern char g_1066959c;
int fn_1061ec23(int, int, int);

void fn_1061fd76(int p1, int p2)
{
    char v2;
    int v0;
    int v1;

    fn_1061ec23(p1, p2, (int)&g_10669584);
    if (!(g_1065da1c & 0x800)) {
        if ((unsigned int)(g_10669588 + 2) > (g_1066958c + g_10669584)) {
            goto L1063ab20;
        }
        do {
            v0 = 1;
L1061fdba:
            v1 = v0 & -0xff;
            v2 = g_1066959c;
            g_1066959c &= v1;
            if (v2 & (char)v1) {
                g_10669588->f0 = 7;
                g_10669588++;
            }
            return;
L1063ab20:
            v0 = ((S2 *)&g_10669584)->fn_10617c5c(2);
        } while (v0 != 0);
        goto L1061fdba;
    }
}
