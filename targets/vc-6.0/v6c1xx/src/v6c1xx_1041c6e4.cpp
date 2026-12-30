// 0x1041c6e4 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; };
extern char g_104d1bc4;
extern int g_104de354;
extern int g_104de3bc;
int fn_1044b3ac(int);

void fn_1041c6e4(S1 *p1)
{
    if (g_104d1bc4 & 0x20) {
        goto L104b7433;
    }
    for (;;) {
        g_104de3bc = p1->f0;
        g_104de354 = p1->f4;
        *(int *)&g_104d1bc4 |= 0x300;
        return;
L104b7433:
        fn_1044b3ac(1);
    }
}
