// 0x104af221 MATCH flags=/O2 size=43
struct S1;
struct S1 { int f0; int f4; char f8; char unk9; short unka; int fc; unsigned int f10; int unk14; unsigned int f18; int f1c; S1 *fn_104af221(int a, char b, int c); };
extern int g_104c92c8;

S1 *S1::fn_104af221(int a, char b, int c)
{
    int v47;
    this->f4 = 0;
    this->f8 = b;
    this->fc = c;
    this->f10 = 0;
    this->f18 = a;
    v47 = 0;
    this->f1c = v47;
    this->f0 = (int)&g_104c92c8;
    return this;
}
