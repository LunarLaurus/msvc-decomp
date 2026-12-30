// 0x104253e4 MATCH flags=/O2 size=27
struct S1;
struct S2;
struct S1 { S2 *f0; S2 *fn_104253e4(int a); };
struct S2 { int unk0; unsigned int f4; int unk8; S2 *fc; };

S2 *S1::fn_104253e4(int a)
{
    S2 *v3;

    v3 = this->f0;
    if (this->f0) {
        while (1) {
            if (v3->f4 == a) {
                return v3;
            }
            v3 = v3->fc;
            if (!(v3)) break;
        }
    }
    v3 = 0;
    return 0;
}
