// 0x10615b05 MATCH flags=/O2 size=27
struct S1;
struct S1 { int f0; int f4; int f8; short fc; short unke; int f10; S1 *f14; int fn_10615b05(void); };

int S1::fn_10615b05(void)
{
    int v0;

    this->f14 = this;
    this->f0 = 0;
    this->fc = 0;
    this->f8 = 0;
    this->f4 = 0;
    v0 = (int)((char *)this + 24598);
    this->f10 = v0;
    return v0;
}
