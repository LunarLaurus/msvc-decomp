// 0x10446981 MATCH flags=/O2 size=63
struct S1;
struct S1 { int unk0; int f4; };
extern int g_104bf5a0;
extern int g_104c0228;
extern S1 *g_104c0ae0;
int fn_1043edf4(int, int);
int fn_10405c6d(int);

int fn_10446981(void)
{
    fn_1043edf4((int)&g_104c0ae0, 5);
    fn_1043edf4((int)&g_104c0228, 7);
    fn_1043edf4((int)&g_104bf5a0, 6);
    return fn_10405c6d(g_104c0ae0->f4);
}
