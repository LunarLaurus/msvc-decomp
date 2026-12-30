// 0x104946ef MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_104946ef(void); };
int fn_10480acd(void);

int S1::fn_104946ef(void)
{
    int v0;

    this->f4 = -1;
    this->f8 = 0;
    v0 = fn_10480acd();
    this->fc = v0;
    return v0;
}
