// 0x106253e8 MATCH flags=/O2 size=62
extern int g_1065d384;
int fn_10625426(int, int, int, int);

void fn_106253e8(int a, int b, int c)
{
    int v0;

    v0 = g_1065d384;
    fn_10625426(1, a, b, c);
    g_1065d384 = v0;
    fn_10625426(2, a, b, c);
    g_1065d384 = v0;
}
