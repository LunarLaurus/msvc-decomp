// 0x10493a91 MATCH flags=/O2 size=30
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[139]; S2 *f22c; S2 *fn_10493a91(int); };
struct S2 { int f0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };

S2 *S1::fn_10493a91(int p1)
{
    S2 *v2;

    for (v2 = this->f22c; v2 != 0; v2 = v2->f14) {
        if (v2->f0 == p1) {
            return v2;
        }
    }
    return 0;
}
