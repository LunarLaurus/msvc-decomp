// 0x104092e8 MATCH flags=/O2 size=36
struct S1;
struct S2;
struct S3;
struct S1 { short f0; short f2; short f4; short unk6; int f8; int fn_104092e8(S2 *a, S3 *b); };
struct S2 { short f0; short unk2; int f4; };
struct S3 { short f0; };

int S1::fn_104092e8(S2 *a, S3 *b)
{
    int v0;

    this->f0 = 0x82;
    this->f2 = a->f0;
    this->f4 = b->f0;
    v0 = a->f4;
    this->f8 = v0;
    return v0;
}
