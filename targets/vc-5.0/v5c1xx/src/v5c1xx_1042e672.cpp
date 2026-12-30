// 0x1042e672 MATCH flags=/O2 size=12
struct S1;
struct S1 { int fn_1042e67e(void); S1 *fn_1042e672(void); };

S1 *S1::fn_1042e672(void)
{
    this->fn_1042e67e();
    return this;
}
