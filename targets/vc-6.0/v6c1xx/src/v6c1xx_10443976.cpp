// 0x10443976 MATCH flags=/O2 size=33
struct S1;
struct S1 { int f0; unsigned int f4; char f8; char unk9; short unka; int fc; int f10; S1 *fn_10443976(char a, int b); };
extern int g_104c4e34;

S1 *S1::fn_10443976(char a, int b)
{
    this->f4 = 0;
    this->f8 = a;
    this->fc = b;
    this->f10 = 0;
    this->f0 = (int)&g_104c4e34;
    return this;
}
