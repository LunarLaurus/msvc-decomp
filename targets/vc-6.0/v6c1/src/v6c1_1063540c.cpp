// 0x1063540c MATCH flags=/O2 size=24
struct S1;
struct S1 { int f0; S1 *fn_1063540c(int a, int b); };

S1 *S1::fn_1063540c(int a, int b)
{
    this->f0 = a;
    if (!b) {
        this->f0 = a | 1;
    }
    return this;
}
