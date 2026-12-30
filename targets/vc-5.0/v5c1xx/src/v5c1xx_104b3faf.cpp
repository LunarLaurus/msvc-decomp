// 0x104b3faf MATCH flags=/O2 size=32
extern int g_104cc6ec;
int fn_1041d287(int, int, int, int, int, int);

int fn_104b3faf(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104cc6ec;
    if (!v0) {
        v1 = fn_1041d287(0x1f, v0, v0, v0, 1, 1);
        g_104cc6ec = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return v2;
}
