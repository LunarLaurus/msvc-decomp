// 0x104af846 MATCH flags=/O2 size=127
extern int g_104cc5b8;
int fn_104af76b(int, int, int, int, int);
int fn_1041d287(int, int, int, int, int, int);
int fn_10418959(int, int);
int fn_104af8f4(int);
int fn_104af7ab(int, int);
int fn_1041d319(int, int, int);

int fn_104af846(int a, int b, int c, int d)
{
    int v0;
    int v7;
    v0 = fn_104af76b(a, b, c, d, 5);
    if (!g_104cc5b8) {
        g_104cc5b8 = fn_1041d287(0x20, 0, 5, 4, 1, 1);
    }
    v7 = fn_10418959(g_104cc5b8, v0);
    if (!v7) {
        v7 = fn_104af8f4(v0);
        fn_1041d319(g_104cc5b8, fn_104af7ab(v0, 0), v7);
    }
    return v7;
}
