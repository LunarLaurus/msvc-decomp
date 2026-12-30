// 0x1048653f MATCH flags=/O2 size=10
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int fn_1048653f(int a); };

int S1::fn_1048653f(int a)
{
    this->f1c = a;
    return a;
}
