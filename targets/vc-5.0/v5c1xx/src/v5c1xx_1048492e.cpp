// 0x1048492e OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S4 *f8; int unkc; S3 *f10; };
struct S2 { unsigned short f0; unsigned short f2; };
struct S3 { int unk0; int unk4; int unk8; int fc; };
struct S4 { int unk0; int f4; };
int fn_10482ab9(S3 *);
int fn_10485169(int, int);

short fn_1048492e(int p1, S1 *p2, S2 *p3)
{
    if (p1 != 1) {
        p3->f0 = 0x1408;
        p3->f2 = 0;
        *(int *)((char *)((int)p3 + 8) - 4) = p2->f10->fc;
        return fn_10485169((int)p3 + 8, p2->f8->f4) + 8;
    }
    fn_10482ab9(p2->f10);
    return 0;
}
