// 0x1043bed9 MATCH flags=/O2 size=33
struct S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; S1 *fn_1043bed9(int a, int b); };
extern int g_104c9588;

S1 *S1::fn_1043bed9(int a, int b)
{
    this->f4 = 0;
    this->fc = 0;
    this->f10 = b;
    this->f8 = a;
    this->f0 = (int)&g_104c9588;
    return this;
}
