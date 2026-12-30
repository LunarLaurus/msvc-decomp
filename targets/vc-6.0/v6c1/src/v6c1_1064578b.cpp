// 0x1064578b MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_1064578b(void); };
int fn_1062a0df(void);

int S1::fn_1064578b(void)
{
    int v0;

    this->f4 = -1;
    this->f8 = 0;
    v0 = fn_1062a0df();
    this->fc = v0;
    return v0;
}
