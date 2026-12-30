// 0x1041d493 MATCH flags=/O2 size=20
struct S1;
struct S1 { int unk0; int unk4; int f8; int fn_10411502(int); int fn_1041d493(int a, int b); };

int S1::fn_1041d493(int a, int b)
{
    this->f8 = a;
    return this->fn_10411502(b);
}
