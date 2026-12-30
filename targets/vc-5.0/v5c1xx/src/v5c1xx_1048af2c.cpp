// 0x1048af2c MATCH flags=/O2 size=54
struct S1;
struct S2;
struct S1 { int f0; int f4; int f8; char fc; S1 *fn_1048af2c(S2 *a); };
struct S2 { int unk0; int unk4; int unk8; unsigned char fc; };
extern int g_104c9394;

S1 *S1::fn_1048af2c(S2 *a)
{
    char v4;

    this->f4 = 0;
    this->f8 = 0;
    v4 = ((a->fc ^ this->fc) & 3) ^ this->fc;
    this->fc = v4;
    this->fc = ((a->fc ^ v4) & 4) ^ v4;
    this->f0 = (int)&g_104c9394;
    return this;
}
