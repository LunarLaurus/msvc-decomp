// 0x1041b22a MATCH flags=/O2 size=52
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104d2c68;
extern int g_104d2c80;
extern S1 *g_104e4930;
extern int g_104e493c;
int fn_1042b3a6(int, int);

int fn_1041b22a(void)
{
    int v0;

    fn_1042b3a6((int)&g_104e4930, 4);
    v0 = g_104d2c80;
    g_104e4930->f4 = v0;
    g_104d2c80 = 3;
    g_104e493c = g_104d2c68;
    return v0;
}
