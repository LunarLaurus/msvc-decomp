// 0x1044ac2e MATCH flags=/O2 size=30
struct S1;
struct S1 { int unk0; int f4; };
S1 *fn_1042780e(int);
int fn_1044ac4c(int);

S1 *fn_1044ac2e(int a)
{
    S1 *v0;

    v0 = fn_1042780e(0);
    v0->f4 = fn_1044ac4c(a);
    return v0;
}
