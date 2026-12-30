// 0x1040afc9 OPEN flags=/O2 size=81
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S2 *f4; S2 *f8; S2 *fn_1040afc9(S3 *); int fn_1040b01a(S2 *); };
struct S2 { int unk0; S2 *f4; };
struct S3 { S3 *f0; };
S2 *fn_104013fc(int, int, int);
int fn_10488c94(int);

S2 *S1::fn_1040afc9(S3 *p1)
{
    S3 *v0;
    S2 *v1;
    S2 *v2;

    p1 = v0 = p1->f0;
    if ((int)v0 < 0) {
        goto L10483835;
    }
    for (; ; p1 = (S3 *)1) {
        this->fn_1040b01a(v1 = fn_104013fc(0x83, 0, (int)&p1));
        if ((v2 = this->f8) == 0) {
            this->f8 = v1;
            this->f4 = v1;
            return 0;
        }
        v2->f4 = v1;
        this->f8 = v1;
        return v2;
L10483835:
        fn_10488c94(0x76);
    }
}
