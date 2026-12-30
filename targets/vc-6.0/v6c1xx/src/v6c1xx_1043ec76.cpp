// 0x1043ec76 MATCH flags=/O2 size=78
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; int unkc; int unk10; S3 *f14; };
struct S2 { unsigned short f0; unsigned short f2; };
struct S3 { int unk0; int unk4; int unk8; unsigned int fc; };
struct S4 { int unk0; int f4; };
int fn_10428029(S3 *);
int fn_1042e4a1(int, int);

short fn_1043ec76(int p1, S1 *p2, S2 *p3)
{
    int v0;

    if (p1 == 1) {
        fn_10428029(p2->f14);
        return 0;
    }
    p3->f0 = 0x1408;
    p3->f2 = 0;
    *(int *)((char *)((int)p3 + 8) - 4) = p2->f14->fc;
    return fn_1042e4a1((int)p3 + 8, v0 = p2->f8->f4) + 8;
}
