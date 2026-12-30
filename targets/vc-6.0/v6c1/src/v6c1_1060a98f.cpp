// 0x1060a98f OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S2 *f4; S2 *f8; S2 *fn_1060a98f(S3 *); int fn_1060a9e0(S2 *); };
struct S2 { int unk0; S2 *f4; };
struct S3 { S3 *f0; };
S2 *fn_10604dbf(int, int, int);
int fn_1064244b(int);

S2 *S1::fn_1060a98f(S3 *p1)
{
    S3 *v0;
    S2 *v1;
    S2 *v2;

    v0 = p1->f0;
    p1 = v0;
    if ((int)v0 < 0) {
        goto L1063c9eb;
    }
    for (; ; p1 = (S3 *)1) {
        v1 = fn_10604dbf(0x83, 0, (int)&p1);
        this->fn_1060a9e0(v1);
        v2 = this->f8;
        if (v2 == 0) {
            this->f8 = v1;
            this->f4 = v1;
            return 0;
        }
        v2->f4 = v1;
        this->f8 = v1;
        return v2;
L1063c9eb:
        fn_1064244b(0x76);
    }
}
