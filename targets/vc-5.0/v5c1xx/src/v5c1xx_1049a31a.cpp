// 0x1049a31a MATCH flags=/O2 size=23
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *fn_1049a31a(void); };
struct S2 { int unk0; S2 *f4; char f8; };

S2 *S1::fn_1049a31a(void)
{
    S2 *v0;
    S2 *v1;

    v0 = this->f4;
    v1 = v0->f4;
    if (v1) {
        if (v1->f8 == (-6)) {
            return v1->f4;
        }
        return v1;
    } else {
        return v0;
    }
}
