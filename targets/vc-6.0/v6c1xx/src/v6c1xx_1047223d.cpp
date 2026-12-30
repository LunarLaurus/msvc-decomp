// 0x1047223d MATCH flags=/O2 size=60
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; char fc; S1 *fn_1047223d(S2 *); };
struct S2 { int unk0; int unk4; int unk8; char fc; };
extern unsigned int g_104ca9b4;

S1 *S1::fn_1047223d(S2 *p1)
{
    char v4;

    this->f4 = 0;
    this->f8 = 0;
    this->fc = v4 = ((this->fc ^ p1->fc) & 3) ^ this->fc;
    this->fc = ((v4 ^ p1->fc) & 4) ^ v4;
    this->f0 = (int)&g_104ca9b4;
    return this;
}
