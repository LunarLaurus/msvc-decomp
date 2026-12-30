// 0x10622950 MATCH flags=/O2 size=33
struct S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; S1 *fn_10622950(int, int); };
extern int g_1065b4e0;

S1 *S1::fn_10622950(int p1, int p2)
{
    this->f4 = 0;
    this->fc = 0;
    this->f10 = p2;
    this->f8 = p1;
    this->f0 = (int)&g_1065b4e0;
    return this;
}
