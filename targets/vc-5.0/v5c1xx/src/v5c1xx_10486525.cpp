// 0x10486525 MATCH flags=/O2 size=9
struct S1;
struct S1 { int f0; int fn_10486525(int a); };

int S1::fn_10486525(int a)
{
    this->f0 = a;
    return a;
}
