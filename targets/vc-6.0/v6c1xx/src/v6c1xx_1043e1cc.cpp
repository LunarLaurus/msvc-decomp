// 0x1043e1cc MATCH flags=/O2 size=86
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S3 { unsigned short f0; unsigned short f2; };
struct S4 { int unk0; int unk4; int unk8; unsigned int fc; };
int fn_1043c888(int, __int64);
int fn_1043e222(S2 *);
int fn_1043e23c(S1 *);

short fn_1043e1cc(int p1, S1 *p2, S2 *p3, S3 *p4)
{
    if (p1 == 1) {
        fn_1043e222(p3);
        return 0;
    }
    p4->f0 = 0x1400;
    p4->f2 = fn_1043e23c(p2);
    *(int *)((char *)((int)p4 + 8) - 4) = p3->f14->fc;
    return fn_1043c888((int)p4 + 8, p2->f14) + 8;
}
