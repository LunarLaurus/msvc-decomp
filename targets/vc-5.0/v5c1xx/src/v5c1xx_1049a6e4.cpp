// 0x1049a6e4 MATCH flags=/O2 size=44
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int f14; int f18; int f1c; int fn_1049a6e4(int, int); };

int S1::fn_1049a6e4(int p1, int p2)
{
    this->f10 = p2;
    this->fc = p1;
    this->f8 = 0;
    this->f18 = 0;
    this->f1c = 0;
    this->f14 = ((p1 >> 3) + 5) & -4;
    return 1;
}
