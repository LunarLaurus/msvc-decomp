// 0x1043366d MATCH flags=/O2 size=64
struct S1;
struct S1 { int unk0; int unk4; int f8; };
extern int g_104c0abc;
int fn_104336ad(int, int);
S1 *fn_10406608(int);

S1 *fn_1043366d(int a, int b)
{
    int v0;
    S1 *v1;

    v0 = g_104c0abc;
    g_104c0abc = 0;
    v1 = fn_10406608(fn_104336ad(a, b));
    v1->f8 |= 0x2020000;
    g_104c0abc = v0;
    return v1;
}
