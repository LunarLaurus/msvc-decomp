// 0x1042f5be MATCH flags=/O2 size=12
struct S1;
struct S1 { int fn_1042f5ca(void); S1 *fn_1042f5be(void); };

S1 *S1::fn_1042f5be(void)
{
    this->fn_1042f5ca();
    return this;
}
