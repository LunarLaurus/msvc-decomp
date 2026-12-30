// 0x1063e550 MATCH flags=/O2 size=51
struct S1;
struct S1 { int f0; int f4; int f8; };
extern int g_1065e198;
int fn_1063383f(S1 *, int, int, int);

int fn_1063e550(int a, int b, int c)
{
    S1 loc0;

    loc0.f0 = a;
    loc0.f8 = b;
    loc0.f4 = c;
    return fn_1063383f(&loc0, 0xc, 1, g_1065e198);
}
