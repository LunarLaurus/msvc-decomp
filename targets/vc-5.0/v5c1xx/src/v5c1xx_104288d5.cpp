// 0x104288d5 OPEN flags=/O2 size=64
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104ba8f0;
extern int g_104cc704;
extern int g_104ccf78;
int fn_1041fe6d(int);
int fn_104207f3(int);
int fn_10428915(int, int);
int fn_10428a24(int);

int fn_104288d5(int p1, int p2)
{
    int v1;

    if (fn_10428915(p1, p2) > -1) {
        v1 = fn_10428a24(g_104ba8f0);
        if (g_104ccf78 & 0x4000000) {
            fn_1041fe6d(v1);
            return fn_104207f3(0);
        }
        return v1;
    }
    return g_104cc704;
}
