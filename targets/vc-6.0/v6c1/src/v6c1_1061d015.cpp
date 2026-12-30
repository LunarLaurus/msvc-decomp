// 0x1061d015 MATCH flags=/O2 size=71
struct S1;
struct S2;
struct S1 { short unk0; short f2; int f4; int f8; int fc; S1 *fn_1061d015(short); };
struct S2 { int f0; int f4; int f8; int fc; };
S1 *fn_106029b6(S2 *);

S1 *S1::fn_1061d015(short p1)
{
    S2 loc16;

    if ((this->f2 & p1) == p1) {
        return this;
    }
    loc16.f0 = *(int *)this;
    loc16.f4 = this->f4;
    loc16.f8 = this->f8;
    *(short *)((char *)&loc16 + 2) |= p1;
    loc16.fc = this->fc;
    return fn_106029b6(&loc16);
}
