// 0x10625eb0 MATCH flags=/O2 size=63
struct S1;
struct S1 { int unk0; int f4; };
extern int g_10654014;
extern int g_106547f0;
extern S1 *g_10655090;
int fn_1061f029(int, int);
int fn_10610d3c(int);

int fn_10625eb0(void)
{
    fn_1061f029((int)&g_10655090, 5);
    fn_1061f029((int)&g_106547f0, 7);
    fn_1061f029((int)&g_10654014, 6);
    return fn_10610d3c(g_10655090->f4);
}
