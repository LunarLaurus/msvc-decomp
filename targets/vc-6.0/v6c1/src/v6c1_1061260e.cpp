// 0x1061260e MATCH flags=/O2 size=64
extern int g_1065fed4;
extern int g_1065fed8;
extern int g_1065fedc;
extern int g_1065fee0;
int fn_1061264e(int, int);

int fn_1061260e(void)
{
    int v0;
    int v1;
    int v2;

    v0 = fn_1061264e(0x500000, 0x4000);
    g_1065fee0 = v0;
    g_1065fedc = v0 + 0x3ffb;
    v1 = fn_1061264e(0x500000, 0x4000);
    g_1065fed8 = v1;
    v2 = v1 + 0x3ffb;
    g_1065fed4 = v2;
    return v2;
}
