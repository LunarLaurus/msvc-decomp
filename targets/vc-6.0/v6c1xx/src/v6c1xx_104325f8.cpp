// 0x104325f8 MATCH flags=/O2 size=9
struct S1;
struct S1 { int f0; int fn_104325f8(int a); };

int S1::fn_104325f8(int a)
{
    this->f0 = a;
    return a;
}
