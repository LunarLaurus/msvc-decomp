// 0x1060d0a2 MATCH flags=/O2 size=54
struct S1;
struct S1 { int f0; int f4; int f8; };
extern int g_1065f5a0;
int fn_1060d0d8(S1 *, int, int, int);

int fn_1060d0a2(int a, int b, int c)
{
    S1 loc0;

    loc0.f0 = a;
    loc0.f8 = b;
    loc0.f4 = c;
    return fn_1060d0d8(&loc0, 0xc, 1, g_1065f5a0);
}
