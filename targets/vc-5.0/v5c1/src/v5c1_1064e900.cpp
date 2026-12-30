// 0x1064e900 MATCH flags=/O2 size=34
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; char unk1; short unk2; unsigned char f4_0 : 2; unsigned char f4_2 : 1; unsigned char f4_3 : 5; char unk5; short unk6; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; int f8; };

int fn_1064e900(S1 *p1)
{
    S2 *v0;

    return !((p1->f0 == 9) || !p1->f4_2) && ((v0 = p1->f10)->f4->f8 != 0) ? v0->f4->f8 : 1;
}
