// 0x1064d116 MATCH flags=/O2 size=87
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; int fn_1064d0c0(void); char fn_1064d116(int, S2 *); };
struct S2 { int f0; };
struct S3 { S6 *f0; };
struct S4 { int f0; };
struct S5 { int fn_1064da04(int, S3 *, S4 *); };
struct S6 { int f0; };

char S1::fn_1064d116(int p1, S2 *p2)
{
    S4 loc4;
    char v0;
    S3 loc8;
    S5 *v2;

    v0 = this->fn_1064d0c0();
    if (v0 == 0) {
        return 0;
    }
    v2 = this->f14;
    if ((char)v2->fn_1064da04(p1, &loc8, &loc4) == 0) {
        p2->f0 = 0;
        return 0;
    }
    p2->f0 = loc8.f0->f0;
    return 1;
}
