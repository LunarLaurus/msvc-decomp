// 0x10468ae7 MATCH flags=/O2 size=49
struct S1;
struct S1 { int f0; int f4; int f8; char fc; S1 *fn_10468ae7(char a, char b); };
extern int g_104ca9b4;

S1 *S1::fn_10468ae7(char a, char b)
{
    this->f4 = 0;
    this->f8 = 0;
    this->f0 = (int)&g_104ca9b4;
    this->fc = ((this->fc & (-8)) ^ ((a) & 3)) | (((b) & 1) << 2);
    return this;
}
