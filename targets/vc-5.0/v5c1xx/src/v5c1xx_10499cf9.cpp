// 0x10499cf9 MATCH flags=/O2 size=25
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; int fn_10499cf9(void); };
struct S2 { int unk0; int f4; S3 *f8; int unkc; S2 *f10; };
struct S3 { int fn_10499f8f(int); };

int S1::fn_10499cf9(void)
{
    S2 *v0;
    int v1;
    S2 *v2;

    v0 = this->f10;
    do {
        v1 = v0->f8->fn_10499f8f(v0->f4);
        v2 = v0->f10;
        v0 = v2;
    } while (v0);
    return v1;
}
