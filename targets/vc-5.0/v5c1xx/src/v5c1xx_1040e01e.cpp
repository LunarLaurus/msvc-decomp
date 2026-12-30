// 0x1040e01e MATCH flags=/O2 size=10
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int fn_1040e01e(int a); };

int S1::fn_1040e01e(int a)
{
    this->f18 = a;
    return a;
}
