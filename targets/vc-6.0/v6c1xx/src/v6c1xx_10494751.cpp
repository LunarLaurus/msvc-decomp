// 0x10494751 MATCH flags=/O2 size=27
extern int g_104d1228;
int fn_1040e7e1(int, int, int);

int fn_10494751(void)
{
    int v0;
    int v1;

    v0 = g_104d1228;
    if (v0 > 0x32) {
        v1 = fn_1040e7e1(1, 0xb6, v0);
    } else {
        v1 = v0;
    }
    return v1;
}
