// 0x10615a60 MATCH flags=/O2 size=12
struct S1;
struct S1 { int fn_10615a6c(void); S1 *fn_10615a60(void); };

S1 *S1::fn_10615a60(void)
{
    this->fn_10615a6c();
    return this;
}
