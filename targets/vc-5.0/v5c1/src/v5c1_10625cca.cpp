// 0x10625cca MATCH flags=/O2 size=80
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_10654b30;
int fn_10610519(int, int);
int fn_1060f8cd(int, int);
int fn_1061eff8(int, int);

void fn_10625cca(int a)
{
    fn_1060f8cd(0x2a, fn_10610519(a, 0));
    fn_1061eff8((int)&g_10654b30, 2);
    g_10654b30->f4 = a;
    fn_1061eff8((int)&g_10654b30, 2);
    g_10654b30->f4 = 1;
}
