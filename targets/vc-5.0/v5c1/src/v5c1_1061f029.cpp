// 0x1061f029 MATCH flags=/O2 size=47
struct S1;
struct S1 { int unk0; int f4; };
extern int g_106550a8;
S1 *fn_1061eff8(int, int);
int fn_1061066f(int);

int fn_1061f029(int a, int b)
{
    S1 *v0;
    int v1;
    int v2;

    v0 = fn_1061eff8(a, 4);
    v0->f4 = fn_1061066f(b);
    v1 = g_106550a8;
    v2 = v1 + 1;
    g_106550a8 = v2;
    return v2;
}
