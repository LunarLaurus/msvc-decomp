// 0x1048abeb MATCH flags=/O2 size=26
struct S1;
struct S2;
struct S1 { int f0; int f4; int f8; S1 *fn_1048abeb(S2 *a, int b); };
struct S2 { int f0; int unk4; int f8; };

S1 *S1::fn_1048abeb(S2 *a, int b)
{
    this->f0 = a->f0;
    this->f4 = 0;
    this->f8 = a->f8;
    return this;
}
