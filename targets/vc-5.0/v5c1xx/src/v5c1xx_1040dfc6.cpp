// 0x1040dfc6 MATCH flags=/O2 size=5
struct S1;
struct S1 { S1 *fn_1040dfc6(int a); };

S1 *S1::fn_1040dfc6(int a)
{
    return this;
}
