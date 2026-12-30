// 0x104b666a MATCH flags=/O2 size=34
struct S1;
struct S2;
struct S3;
struct S1 { unsigned char f0; char unk1; short unk2; char unk4; unsigned char f5_0 : 2; unsigned char f5_2 : 1; unsigned char f5_3 : 5; short unk6; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int f8; };

int fn_104b666a(S1 *a)
{
    S3 *v1;
    int v3;

    if (a->f0 != 9) {
        if (a->f5_2) {
            v1 = a->f10->f4;
            v3 = (!v1->f8) ? 1 : v1->f8;
        } else {
            v3 = 1;
        }
        return v3;
    }
    return 1;
}
