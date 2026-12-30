// 0x104959f1 MATCH flags=/O2 size=31
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; char fn_104959f1(S2 *a); };
struct S2 { int f0; };
struct S3 { int unk0; int f4; };

char S1::fn_104959f1(S2 *a)
{
    S3 *v0;
    int v1;

    a->f0 = 0;
    v0 = this->f0;
    v1 = v0->f4;
    if (v1) {
        a->f0 = v1;
        return 1;
    }
    return 0;
}
