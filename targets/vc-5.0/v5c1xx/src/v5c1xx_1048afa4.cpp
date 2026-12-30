// 0x1048afa4 MATCH flags=/O2 size=121
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int f0; };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; S2 *f8; };
S1 *fn_1044752d(int, S3 *);
int fn_104918e0(int, int);
int fn_10491b41(S2 *, int);

S1 *fn_1048afa4(int p1, int p2)
{
    S1 *v0;
    S2 *v1;
    S3 loc4;

    if ((v0 = fn_1044752d(p2, &loc4)) == 0) {
        fn_104918e0(0x12a, p1 & 0xff);
        return 0;
    }
    fn_104918e0(0x238, p1 & 0xff);
    if (v0->f10->f0 != 0x12) {
        v1 = v0->f10;
        goto L1048b002;
    }
    v1 = v0->f10->f10->f0->f8;
L1048b002:
    p2 = 1;
    fn_10491b41(v1, (int)&p2);
    return v0;
}
