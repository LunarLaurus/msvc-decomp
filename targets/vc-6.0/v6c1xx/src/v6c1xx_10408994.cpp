// 0x10408994 MATCH flags=/O2 size=16
extern int g_104dd820;

int fn_10408994(void)
{
    int v0;
    int v1;
    int v2;

    v0 = g_104dd820;
    if (v0 > 0) {
        v1 = v0 - 1;
        g_104dd820 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    return v2;
}
