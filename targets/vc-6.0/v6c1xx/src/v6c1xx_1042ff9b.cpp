// 0x1042ff9b MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S1 { S2 *fn_1042ffb7(void); S2 *fn_1042ff9b(int a, int b, int c); };
struct S2 { int f0; int f4; int f8; };

S2 *S1::fn_1042ff9b(int a, int b, int c)
{
    S2 *v0;

    v0 = this->fn_1042ffb7();
    v0->f0 = a;
    v0->f4 = b;
    v0->f8 = c;
    return v0;
}
