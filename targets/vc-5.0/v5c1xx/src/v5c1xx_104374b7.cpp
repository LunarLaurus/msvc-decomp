// 0x104374b7 MATCH flags=/O2 size=10
struct S1;
struct S1 { int unk0; int unk4; int f8; int fn_104374b7(int a); };

int S1::fn_104374b7(int a)
{
    this->f8 = a;
    return a;
}
