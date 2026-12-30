// 0x104b638a MATCH flags=/O2 size=51
struct S1;
struct S1 { int f0; int f4; int f8; char fc; S1 *fn_104b638a(char a, char b); };
extern int g_104c9394;

S1 *S1::fn_104b638a(char a, char b)
{
    this->f4 = 0;
    this->f8 = 0;
    this->f0 = (int)&g_104c9394;
    this->fc = (((((a) ^ this->fc) & 3) ^ this->fc) & (-5)) | (((b) & 1) << 2);
    return this;
}
