// 0x1062f99b MATCH flags=/O2 size=141
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { short f0; short f2; unsigned int f4; int f8; short fc; };
struct S2 { int unk0; int unk4; S3 *f8; int unkc; int unk10; S4 *f14; int unk18; int unk1c; unsigned char f20_0 : 3; unsigned char f20_3 : 5; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_10624592(int, int);

void fn_1062f99b(S1 *p1, S2 *p2)
{
    S3 *v1;
    S3 *v0;

    if (p2->f20_0 != 4) {
        if (p2->f20_0 != 5) {
            p1->f2 = (p2->f20_0 != 3) + 0x1007;
            p1->f8 = 0;
            p1->fc = 0;
            p1->f4 = p2->f14->fc;
            v0 = p2->f8;
            p1->f0 = fn_10624592((int)p1 + 0xe, v0->f4) + 0xe;
            return;
        }
    }
    p1->f2 = 0x1006;
    p1->f4 = 0;
    p1->f8 = p2->f14->fc;
    v1 = p2->f8;
    p1->f0 = fn_10624592((int)p1 + 0xc, v1->f4) + 0xc;
}
