// 0x1064d617 MATCH flags=/O2 size=59
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[15]; int f3c; int fn_1064d617(S2 *); };
struct S2 { unsigned int f0; };
struct S3 { int unk0; int unk4; int unk8; int fc; int unk10[12]; int f40; int f44; };

int S1::fn_1064d617(S2 *p1)
{
    S3 *v3;

    if (!p1->f0 || (!(v3 = (S3 *)((int *)this->f3c)[p1->f0 >> 0x10]) || (p1->f0 >= v3->f44))) {
        return 0;
    }
    if (v3->fc == 5) {
        p1->f0 += v3->f40;
    }
    return 1;
}
