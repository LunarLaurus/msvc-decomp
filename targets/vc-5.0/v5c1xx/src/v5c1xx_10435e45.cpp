// 0x10435e45 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; };
extern char g_104ccf74;
extern int g_104bf208;
extern int g_104c0af0;
int fn_10447efa(int);

void fn_10435e45(S1 *p1)
{
    if (g_104ccf74 & 0x20) {
        goto L104b7433;
    }
    for (;;) {
        g_104c0af0 = p1->f0;
        g_104bf208 = p1->f4;
        *(int *)&g_104ccf74 |= 0x300;
        return;
L104b7433:
        fn_10447efa(1);
    }
}
