// 0x10407bea MATCH flags=/O2 size=21
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; S2 *fn_10407bea(void); };
struct S2 { int unk0; S2 *f4; char f8; };

S2 *S1::fn_10407bea(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S2 *v3;

    v0 = this->f4;
    if (v0->f8) {
        v1 = v0;
        do {
            v2 = v1->f4;
            v1 = v2;
        } while (v1->f8);
        v3 = v1;
    } else {
        v3 = v0;
    }
    return v3;
}
