// 0x1042edf5 MATCH flags=/O2 size=33
struct S1;
struct S1 { int fn_10432059(int); int fn_1042edf5(int a, int b); };
int fn_1042ecee(int, int);

int S1::fn_1042edf5(int a, int b)
{
    return this->fn_10432059(fn_1042ecee(a, b));
}
