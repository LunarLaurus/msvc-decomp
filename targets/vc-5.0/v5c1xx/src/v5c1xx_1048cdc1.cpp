// 0x1048cdc1 MATCH flags=/O2 size=53
extern int g_104cc5d0;
int fn_1041d287(int, int, int, int, int, int);
int fn_1041d319(int, int, int);

int fn_1048cdc1(int a, int b)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc5d0;
    if (!v0) {
        v1 = fn_1041d287(0x10, v0, 0xe, 0xd, 1, 1);
        g_104cc5d0 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return fn_1041d319(v2, b, a);
}
