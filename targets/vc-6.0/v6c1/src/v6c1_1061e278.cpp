// 0x1061e278 MATCH flags=/O2 size=31
struct S1;
struct S1 { short f0; short f2; int f4; int fn_1061e297(int); int fn_1061e278(int a, int b); };

int S1::fn_1061e278(int a, int b)
{
    this->f4 = a;
    this->f0 = 0;
    this->f2 = 0;
    return this->fn_1061e297(b);
}
