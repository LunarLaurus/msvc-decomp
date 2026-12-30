// 0x10427757 MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S3 *f10; };
struct S2 { int unk0; unsigned char f4; char unk5; short unk6; int f8; S4 *fc; };
struct S3 { int unk0; S5 *f4; };
struct S4 { unsigned int f0; };
struct S5 { int unk0; int unk4; S2 *f8; };
int fn_10424203(int, int, S2 *, unsigned int, S1 *);

void fn_10427757(S1 *p1)
{
    S2 *v0;

    if (p1 && (((p1->f0 == 7) || (p1->f0 == 8)) && p1->f10) && p1->f10->f4) {
        fn_10424203((v0 = p1->f10->f4->f8)->f8, v0->f4, v0, v0->fc->f0 - v0->f4, p1);
    }
}
