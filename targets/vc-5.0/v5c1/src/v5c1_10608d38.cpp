// 0x10608d38 MATCH flags=/O2 size=19
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10608d4b(void); S2 *fn_10608d38(void); };
struct S2 { int unk0; S2 *f4; };

S2 *S1::fn_10608d38(void)
{
    S2 *v0;

    this->fn_10608d4b();
    v0 = this->f4;
    this->f4 = v0->f4;
    return v0;
}
