// 0x10429d52 MATCH flags=/O2 size=30
struct S1;
struct S1 { int f0; int f4; int f8; short fc; short unke; int f10; int f14; int fn_10429d52(void); };

int S1::fn_10429d52(void)
{
    int v0;

    this->f0 = 0;
    this->fc = 0;
    this->f8 = 0;
    this->f4 = 0;
    v0 = (int)((char *)this + 6022);
    this->f14 = (int)((char *)this - 16);
    this->f10 = v0;
    return v0;
}
