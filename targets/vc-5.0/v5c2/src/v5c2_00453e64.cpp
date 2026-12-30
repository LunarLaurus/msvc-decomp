// 0x00453e64 OPEN flags=/O2 /Gr /Ow /Zp1 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_00497da4;
extern int g_00497f94;
extern int g_00497f98;
extern char g_0049e69c;
char fn_0048092f(void);
int fn_00480932(int);

void fn_00453e64(int a)
{
    int v0;

    if (g_00497f98) {
        goto L474d90;
    }
    if (g_00497f94) {
        goto L474d90;
    }
    v0 = 0;
L453e83:
    g_00497da4 = v0;
    if (v0) {
        goto L474d9a;
    }
L453e90:
    return;
L474d90:
    v0 = 1;
    goto L453e83;
L474d9a:
    g_0049e69c = fn_0048092f();
    fn_00480932(a);
    goto L453e90;
}
