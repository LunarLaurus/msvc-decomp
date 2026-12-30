// 0x10603fac MATCH flags=/O2 size=27
struct S1;
struct S2;
struct S3;
struct S1 { S2 *fn_10603fac(int); };
struct S2 { int f0; };
struct S3 { S2 *fn_10602bae(int); };

S2 *S1::fn_10603fac(int p1)
{
    return ((S2 *)(this + 0x10))->f0 != p1 ? ((S3 *)(this + 4))->fn_10602bae(p1) : (S2 *)(this + 0x10);
}
