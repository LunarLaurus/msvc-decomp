// 0x1042b3df MATCH flags=/O2 size=73
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S3 *f4; S3 *f8; int fn_10428b78(short); int fn_10428b91(S3 *); S3 *fn_1042b3df(S2 *a); };
struct S2 { short f0; };
struct S3 { int unk0; S3 *f4; };
S3 *fn_10407e51(int, int, int);

S3 *S1::fn_1042b3df(S2 *a)
{
    S3 *v0;
    S3 *v1;

    v0 = fn_10407e51(0x40, this->fn_10428b78(a->f0), (int)((char *)a + 4));
    this->fn_10428b91(v0);
    v1 = this->f8;
    if (!v1) {
        this->f8 = v0;
        this->f4 = v0;
        return v1;
    }
    v1->f4 = v0;
    this->f8 = v0;
    return v1;
}
