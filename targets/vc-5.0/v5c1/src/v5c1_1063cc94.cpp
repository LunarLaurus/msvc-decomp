// 0x1063cc94 MATCH flags=/O2 size=13
struct S1;
struct S2;
struct S1 { S2 *f0; S2 *fn_1063cc94(S2 *a); };
struct S2 { S2 *f0; };

S2 *S1::fn_1063cc94(S2 *a)
{
    a->f0 = this->f0;
    this->f0 = a;
    return a;
}
