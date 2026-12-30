// 0x10647ff7 MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_10647ff7(void); };
int fn_1063c807(void);

int S1::fn_10647ff7(void)
{
    int v0;

    this->f4 = -1;
    this->f8 = 0;
    v0 = fn_1063c807();
    this->fc = v0;
    return v0;
}
