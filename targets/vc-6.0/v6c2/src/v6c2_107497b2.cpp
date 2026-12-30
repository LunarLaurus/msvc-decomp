// 0x107497b2 MATCH flags=/O2 /Gr /Ow size=74
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; S1 *f8; int unkc; int unk10; int f14; };
struct S5 { S3 *f0; };
S1 *fn_1070178e(S4 *, int);
int fn_10703016(S3 *);
int fn_107034c5(S2 *, S5 *);

S1 *fn_107497b2(S2 *p1)
{
    S3 *v0;
    S4 *v2;
    S5 loc4;

    v0 = p1->f1c;
    fn_107034c5(p1, &loc4);
    if (v0->f8 != 2) {
        fn_10703016(v0);
    }
    if (loc4.f0->f8 != 2) {
        fn_10703016(loc4.f0);
    }
    v2 = v0->f14;
    if (v2->f8->fc == 0) {
        v2->f14 = 0;
        return v2->f8;
    }
    return fn_1070178e(v2, 0);
}
