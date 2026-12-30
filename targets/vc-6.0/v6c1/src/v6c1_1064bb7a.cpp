// 0x1064bb7a MATCH flags=/O2 size=56
struct S1;
struct S2;
struct S3;
struct S1 { int unk0[15]; int f3c; unsigned char fn_1064bb7a(S2 *); };
struct S2 { unsigned int f0; };
struct S3 { int unk0; int unk4; int unk8; unsigned int fc; int unk10[12]; int f40; unsigned int f44; };

unsigned char S1::fn_1064bb7a(S2 *p1)
{
    S3 *v3;

    if (p1->f0) {
        v3 = (S3 *)((int *)this->f3c)[p1->f0 >> 0x10];
        if (!v3 || (p1->f0 >= v3->f44)) {
            return 0;
        }
        if (v3->fc == 5) {
            p1->f0 += v3->f40;
        }
        return 1;
    }
    return 0;
}
