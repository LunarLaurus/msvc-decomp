// 0x10649cd5 MATCH flags=/O2 size=30
struct S1;
struct S2;
struct S1 { int unk0[133]; S2 *f214; S2 *fn_10649cd5(int); };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };

S2 *S1::fn_10649cd5(int p1)
{
    S2 *v2;

    if (this->f214) {
        v2 = this->f214;
        while (1) {
            if (v2->f0 == p1) {
                return v2;
            }
            v2 = v2->f14;
            if (v2 == 0) {
                break;
            }
        }
    }
    return 0;
}
