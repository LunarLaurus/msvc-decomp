// 0x10450477 OPEN flags=/O2 size=152
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; short f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; S4 *f10; };
struct S4 { int unk0; S5 *f4; };
struct S5 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 6; char unk3; int unk4; S6 *f8; };
struct S6 { S7 *f0; };
struct S7 { int unk0; S8 *f4; };
struct S8 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 6; };
extern int g_104cc5b4;
S1 *fn_104047e6(S3 *, int);
int fn_1041458f(int);
int fn_10415c4c(S3 *);
int fn_10440c53(int, S3 *);
int fn_10448d1b(int, int);
S3 *fn_1045050f(S2 *);
int fn_10450536(S3 *);
S3 *fn_104b3f04(S3 *);
S3 *fn_104b3f4a(S3 *);

S1 *fn_10450477(S2 *p1, int p2)
{
    int v2;
    int v0;
    S3 *v1;
    S1 *v10;

    fn_1041458f(fn_10440c53(((int *)g_104cc5b4)[1 + p1->f8], v1 = fn_1045050f(p1)));
    if (p2 != 0) {
        v1 = fn_104b3f4a(v1);
        goto L1048013e;
    }
    if (!fn_10450536(v1)) {
        v1 = fn_104b3f04(v1);
L1048013e:
        ;
    }
    fn_10415c4c(v1);
    v0 = v1->f10->f4->f8->f0->f4->f2_0;
    (v10 = fn_104047e6(v1, 1))->f4 = fn_10448d1b(v0, v2 = v1->f10->f4->f2_0 | 0x70);
    return v10;
}
