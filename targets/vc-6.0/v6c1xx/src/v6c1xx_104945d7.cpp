// 0x104945d7 MATCH flags=/O2 size=28
struct S1;
struct S2;
struct S1 { char f0; };
struct S2 { int unk0; int unk4; int unk8; int fc; S1 *fn_104945d7(int a); };

S1 *S2::fn_104945d7(int a)
{
    int v61;

    v61 = this->fc;
    ((S1 *)(this->fc + (a >> 3)))->f0 |= 1 << ((7 & a));
    return ((S1 *)(v61 + (a >> 3)));
}
