// 0x1064a58d MATCH flags=/O2 size=33
struct S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; S1 *fn_1064a58d(int, int); };
extern int g_1065b4b4;

S1 *S1::fn_1064a58d(int p1, int p2)
{
    this->f4 = 0;
    this->fc = 0;
    this->f10 = p2;
    this->f8 = p1;
    this->f0 = (int)&g_1065b4b4;
    return this;
}
