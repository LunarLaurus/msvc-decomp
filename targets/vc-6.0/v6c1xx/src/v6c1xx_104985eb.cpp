// 0x104985eb MATCH flags=/O2 size=32
struct S1;
struct S1 { int f0; int f4; int f8; int fc; S1 *fn_104985eb(int a, int b, int c); };
extern int g_104cb248;

S1 *S1::fn_104985eb(int a, int b, int c)
{
    this->f4 = a;
    this->f8 = b;
    this->fc = c;
    this->f0 = (int)&g_104cb248;
    return this;
}
