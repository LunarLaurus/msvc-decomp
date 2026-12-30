// 0x10468b18 MATCH flags=/O2 size=47
struct S1;
struct S1 { int f0; int f4; int f8; char fc; char unkd; short unke; int f10; S1 *fn_10468b18(int a, char b); };
extern int g_104c4c3c;

S1 *S1::fn_10468b18(int a, char b)
{
    this->f4 = 0;
    this->f8 = 0;
    this->f0 = (int)&g_104c4c3c;
    this->fc = (((b) & 1) << 2) | (this->fc & (-8));
    this->f10 = a;
    return this;
}
