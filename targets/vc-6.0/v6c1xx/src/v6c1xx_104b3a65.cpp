// 0x104b3a65 MATCH flags=/O2 size=32
extern int g_104d1704;
int fn_1040cf74(int, int, int, int, int, int);

int fn_104b3a65(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104d1704;
    if (!v0) {
        v1 = fn_1040cf74(0x1f, v0, v0, v0, 1, 1);
        g_104d1704 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return v2;
}
