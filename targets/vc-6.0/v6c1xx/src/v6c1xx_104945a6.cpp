// 0x104945a6 MATCH flags=/O2 size=41
typedef struct S1 S1;
struct S1 { int unk0; char unk4; char f5; short unk6; int f8; int fc; int f10; int f14; int f18; char fn_104945a6(int, int); };

char S1::fn_104945a6(int p1, int p2)
{
    this->fc = p2;
    this->f8 = p1;
    this->f5 = 0;
    this->f14 = 0;
    this->f18 = 0;
    this->f10 = ((p1 >> 3) + 5) & -4;
    return 1;
}
