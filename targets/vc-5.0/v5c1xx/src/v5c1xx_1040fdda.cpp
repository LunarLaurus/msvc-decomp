// 0x1040fdda MATCH flags=/O2 size=28
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; int f14; S1 *fn_1040fdda(int, int); };

S1 *S1::fn_1040fdda(int p1, int p2)
{
    this->f10 = p1;
    this->f14 = p2 != 0;
    this->f0 = p2;
    return this;
}
