// 0x104089ac MATCH flags=/O2 size=18
struct S1;
struct S2;
struct S1 { int unk0; int f4; int f8; int fn_104089ac(S2 *a); };
struct S2 { int f0; int f4; };

int S1::fn_104089ac(S2 *a)
{
    int v0;

    this->f4 = a->f0;
    v0 = a->f4;
    this->f8 = v0;
    return v0;
}
