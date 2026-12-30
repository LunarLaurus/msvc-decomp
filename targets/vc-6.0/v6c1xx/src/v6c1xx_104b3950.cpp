// 0x104b3950 MATCH flags=/O2 size=32
extern int g_104d16fc;
int fn_1040cf74(int, int, int, int, int, int);

int fn_104b3950(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d16fc;
    if (!v0) {
        v1 = fn_1040cf74(0x1f, v0, v0, v0, 1, 1);
        g_104d16fc = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return v2;
}
