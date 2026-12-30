// 0x104337ff OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cc5f8;
int fn_10418959(int, int);

int fn_104337ff(int a)
{
    int v0;

    v0 = g_104cc5f8;
    if (v0) {
        return fn_10418959(v0, a);
    }
    return 0;
}
