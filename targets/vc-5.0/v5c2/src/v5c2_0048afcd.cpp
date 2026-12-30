// 0x0048afcd MATCH flags=/O2 /Gr /Ow size=76
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; S3 *fc; int unk10; int unk14; int unk18; int unk1c; short f20; short unk22; short f24; };
struct S2 { int unk0; S2 *f4; };
struct S3 { S3 *f0; };
extern int g_004930c0;
int fn_00431be3(S1 *);
int fn_00450428(S2 *);
int fn_00431c31(S3 *);

void fn_0048afcd(S1 *a)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S3 *v3;
    S3 *v4;
    S3 *v5;

    g_004930c0++;
    if (a->f20 == a->f24) {
        fn_00431be3(a);
    }
    v0 = a->f8;
    if (v0) {
        v1 = v0;
        do {
            fn_00450428(v1);
            v2 = v1->f4;
            v1 = v2;
        } while (v1);
    }
    v3 = a->fc;
    if (v3) {
        v4 = v3;
        do {
            fn_00431c31(v4);
            v5 = v4->f0;
            v4 = v5;
        } while (v4);
    }
}
