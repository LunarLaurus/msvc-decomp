// 0x0042d1d1 MATCH flags=/O2 /Gr /Ow size=20
struct S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; };
int fn_0042c00f(int, S1 *, int, int);

int fn_0042d1d1(int a)
{
    S1 loc0;

    return fn_0042c00f(a, &loc0, 0, 0);
}
