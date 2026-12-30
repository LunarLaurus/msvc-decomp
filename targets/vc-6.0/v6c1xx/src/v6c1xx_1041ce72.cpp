// 0x1041ce72 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int f0; int f4; int f8; char fc; char unkd; short unke; int f10; S1 *fn_1041ce72(int a, char b, char c); };
extern int g_104bcbcc;
int fn_1041aee1(int, int);

S1 *S1::fn_1041ce72(int a, char b, char c)
{
    this->f4 = 0;
    this->f8 = 0;
    this->f0 = (int)&g_104bcbcc;
    this->fc = ((this->fc & (-8)) ^ 1) | (((b) & 1) << 2);
    if ((c)) {
        this->f10 = a;
        return this;
    }
    this->f10 = fn_1041aee1(a, 0);
    return this;
}
