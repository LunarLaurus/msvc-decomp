// 0x0047e8cb MATCH flags=/O2 /Gr /Ow size=91
int fn_00401537(int, short, int, int, int, int);
int fn_0040d95f(int, short);
void fn_0040180e(void);
extern int g_00496900;
extern int g_00496800[];
void fn_0047e8cb(int p1, short p2)
{
    int v1;
    fn_00401537(0x5f, p2, fn_0040d95f(0x1f, p2), fn_0040d95f(0x20, p2), (int)fn_0040180e, p1);
    v1 = g_00496800[g_00496900];
    g_00496800[g_00496900] = g_00496800[g_00496900 - 1];
    g_00496800[g_00496900 - 1] = v1;
}
