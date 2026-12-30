// 0x10456816 OPEN flags=/O2 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; unsigned char f4; unsigned char f5; };
struct S2 { int f0; int unk4; unsigned char f8_0 : 4; unsigned char f8_4 : 1; unsigned char f8_5 : 3; unsigned char f9; };
extern int g_104d1414;
extern S1 *g_104e6278;
extern int g_104e62d4;
short fn_10488c94(int, int);
int fn_104b9878(void);

void fn_10456816(char p1)
{
    if (g_104e6278->f5 & 1) {
        goto L104b9455;
    }
    g_104e6278->f4 = p1;
    if (p1 == 0xf) {
        goto L104b9455;
    }
    while (1) {
        if (g_104e62d4 == 0) {
            if (g_104e6278->f0->f0 != 0) {
                goto L104b946d;
            }
            g_104e6278->f5 |= 1;
            return;
        }
        g_104e6278->f5 |= 1;
        return;
L104b9455:
        fn_10488c94(0x198, fn_104b9878());
    }
L104b946d:
    if ((g_104e6278->f0->f0 == g_104d1414) && !(g_104e6278->f0->f9 & 0x3f)) {
        g_104e6278->f0->f9 = (g_104e6278->f0->f9 & 0xda) | 0x1a;
    }
    g_104e6278->f0->f8_4 = 0;
    g_104e6278->f0->f8_4 = 1;
    g_104e6278->f5 |= 1;
}
