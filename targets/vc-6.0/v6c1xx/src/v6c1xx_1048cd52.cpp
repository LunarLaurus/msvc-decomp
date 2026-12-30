// 0x1048cd52 MATCH flags=/O2 size=27
struct S1;
struct S1 { int unk0; int f4; int f8; int fc; int fn_1048cd52(void); };
int fn_1045d87d(void);

int S1::fn_1048cd52(void)
{
    int v0;

    this->f4 = -1;
    this->f8 = 0;
    v0 = fn_1045d87d();
    this->fc = v0;
    return v0;
}
