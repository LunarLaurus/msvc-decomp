// 0x1073a0e7 MATCH flags=/O2 /Gr /Ow size=58
extern int g_1079f138;
extern int g_1079f140;
int fn_10701011(int, int);
int fn_10704187(int, int, int, int);

int fn_1073a0e7(int a, int b)
{
    int v0;

    v0 = fn_10701011(4, 0x38);
    fn_10704187(v0, 4, 0x3c, 0x18);
    g_1079f138 = b;
    g_1079f140 = a;
    return v0;
}
