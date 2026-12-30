// 0x104404a9 MATCH flags=/O2 size=33
struct S1;
struct S1 { int unk0; int f4; };
S1 *fn_10403fc2(int);
int fn_104404ca(int);

S1 *fn_104404a9(int a)
{
    S1 *v0;

    v0 = fn_10403fc2(0);
    v0->f4 = fn_104404ca(a);
    return v0;
}
