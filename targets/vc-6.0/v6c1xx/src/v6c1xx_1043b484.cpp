// 0x1043b484 MATCH flags=/O2 size=10
struct S1;
struct S1 { int unk0; int f4; int fn_1043b484(int a); };

int S1::fn_1043b484(int a)
{
    this->f4 = a;
    return a;
}
