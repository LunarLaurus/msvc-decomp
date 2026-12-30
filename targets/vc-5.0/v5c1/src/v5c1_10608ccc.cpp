// 0x10608ccc MATCH flags=/O2 size=22
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10608ce2(S2 *); int fn_10608ccc(S2 *a); };
struct S2 { int unk0; S2 *f4; };

int S1::fn_10608ccc(S2 *a)
{
    a->f4 = this->f4;
    this->f4 = a;
    return this->fn_10608ce2(a);
}
