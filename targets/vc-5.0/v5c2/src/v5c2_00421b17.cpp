// 0x00421b17 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_00418e76(S3 *, S1 *);

void fn_00421b17(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S3 *v2;
    S3 *v3;

    v0 = a->f8;
    v1 = v0->f0;
    if (v1) {
        v2 = v1;
        do {
            v3 = v2->f0;
            if (!(0x2000000 & v2->f18)) {
                fn_00418e76(v2, a);
            }
            v2 = v3;
        } while (v2);
    }
}
