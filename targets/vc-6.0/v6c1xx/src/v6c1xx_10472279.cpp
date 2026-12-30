// 0x10472279 MATCH flags=/O2 size=72
struct S1;
struct S2;
struct S1 { int f0; int f4; int f8; char fc; char unkd; short unke; int f10; S1 *fn_10472279(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; char fc; char unkd; short unke; int f10; };
extern int g_104bcbcc;
extern int g_104ca9b4;

S1 *S1::fn_10472279(S2 *a)
{
    char v4;

    this->f4 = 0;
    this->f8 = 0;
    v4 = ((this->fc ^ a->fc) & 3) ^ this->fc;
    this->fc = v4;
    this->fc = ((v4 ^ a->fc) & 4) ^ v4;
    this->f0 = (int)&g_104ca9b4;
    this->f10 = a->f10;
    this->f0 = (int)&g_104bcbcc;
    return this;
}
