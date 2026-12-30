// 0x1060a31c OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; S3 *f8; void fn_1060a31c(S2 *); int fn_1060a36a(S3 *); };
struct S2 { S2 *f0; };
struct S3 { int unk0; S3 *f4; };
S3 *fn_106024c4(int, int, int);
int fn_106460be(int);

void S1::fn_1060a31c(S2 *p1)
{
    S2 *v0;
    S3 *v1;

    p1 = v0 = p1->f0;
    if ((int)v0 < 0) {
        fn_106460be(0x76);
        p1 = (S2 *)1;
    }
    this->fn_1060a36a(v1 = fn_106024c4(2, 0, (int)&p1));
    if (this->f8 != 0) {
        this->f8->f4 = v1;
        this->f8 = v1;
        return;
    }
    this->f8 = v1;
    this->f4 = v1;
}
