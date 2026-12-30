// 0x0042fcf6 MATCH flags=/O2 /Gr /Ow size=58
extern int g_00493060;
extern int g_004930a0;
int fn_00401000(int, int);
int fn_00402b47(int, int, int, int);

int fn_0042fcf6(int a, int b)
{
    int v0;

    v0 = fn_00401000(4, 0x38);
    fn_00402b47(v0, 4, 0x3c, 0x18);
    g_004930a0 = b;
    g_00493060 = a;
    return v0;
}
