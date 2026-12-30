// 0x1043285a OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short f2; short f4; short unk6; int f8; S3 *fn_1043285a(S2 *a, S3 *b); };
struct S2 { short f0; };
struct S3 { short f0; };
S3 *fn_1040e7e1(int, int);

S3 *S1::fn_1043285a(S2 *a, S3 *b)
{

    if (b->f0) {
        b = fn_1040e7e1(1, 0xe3);
    }
    this->f0 = 0x80;
    this->f2 = a->f0;
    this->f4 = 0;
    this->f8 = 0;
    return b;
}
