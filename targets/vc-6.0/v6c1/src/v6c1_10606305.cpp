// 0x10606305 MATCH flags=/O2 size=19
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_10606318(void); S2 *fn_10606305(void); };
struct S2 { int unk0; S2 *f4; };

S2 *S1::fn_10606305(void)
{
    S2 *v0;

    this->fn_10606318();
    v0 = this->f4;
    this->f4 = v0->f4;
    return v0;
}
