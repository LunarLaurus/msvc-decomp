// 0x104955cc MATCH flags=/O2 size=56
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[15]; int f3c; char fn_104955cc(S2 *); };
struct S2 { unsigned int f0; };
struct S3 { int unk0; int unk4; int unk8; int fc; int unk10[12]; unsigned int f40; unsigned int f44; };

char S1::fn_104955cc(S2 *p1)
{
    S3 *v3;

    if (p1->f0) {
        v3 = (S3 *)((int *)this->f3c)[p1->f0 >> 0x10];
        if (v3 && (p1->f0 < v3->f44)) {
            if (v3->fc == 5) {
                p1->f0 += v3->f40;
            }
            return 1;
        }
    }
    return 0;
}
