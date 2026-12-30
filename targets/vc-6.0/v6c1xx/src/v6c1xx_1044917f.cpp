// 0x1044917f MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int f4; };
extern S1 *g_104de3f4;
int fn_10417d9a(int, int, int);

int fn_1044917f(int a)
{
    return fn_10417d9a(a, g_104de3f4->f4, 0);
}
