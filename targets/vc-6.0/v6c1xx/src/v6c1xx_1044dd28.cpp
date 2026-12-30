// 0x1044dd28 MATCH flags=/O2 size=51
struct S1;
struct S1 { int f0; int f4; int f8; };
extern int g_104d2448;
int fn_1044dd5b(S1 *, int, int, int);

int fn_1044dd28(int a, int b, int c)
{
    S1 loc0;

    loc0.f0 = a;
    loc0.f8 = b;
    loc0.f4 = c;
    return fn_1044dd5b(&loc0, 0xc, 1, g_104d2448);
}
