// 0x10483f63 MATCH flags=/O2 size=89
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { unsigned short f0; unsigned short f2; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
int fn_104831c2(S2 *);
int fn_10484100(S1 *);
int fn_10484fc5(int, __int64);

short fn_10483f63(int p1, S1 *p2, S2 *p3, S3 *p4)
{
    if (p1 == 1) {
        fn_104831c2(p3);
        return 0;
    }
    p4->f0 = 0x1400;
    p4->f2 = fn_10484100(p2);
    *(int *)((char *)((int)p4 + 8) - 4) = p3->f10->fc;
    return fn_10484fc5(8 + (int)p4, p2->f10) + 8;
}
