// 0x0043ec06 MATCH flags=/O2 /Gr /Ow size=48
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
extern int g_0048fa7c;
int fn_00418e76(int, int);
int fn_0043ec36(int, int);
int fn_0040c292(int, int);

int fn_0043ec06(S1 *a, int b)
{
    int v0;

    v0 = a->f10;
    fn_00418e76(v0, b);
    fn_0043ec36(v0, 1);
    g_0048fa7c = 0;
    return fn_0040c292(v0, b);
}
