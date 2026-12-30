// 0x0044f3f1 OPEN flags=/O2 /Gr /Ow size=77
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; int unk8; int fc; };
S2 *fn_0040244a(int, int);
S1 *fn_0040261c(short);
int fn_0040d640(int, S1 *);
int fn_004413bb(S3 *, int);
int fn_0044f323(S2 *, S1 *);

S1 *fn_0044f3f1(int p1, int p2, int p3)
{
    S1 *v1;
    S2 *v0;

    v1 = fn_0040261c((v0 = fn_0040244a(p1, p2))->fa);
    if (p3) {
        fn_0040d640(p1, v1);
        if (v1->f14->f8->fc == 0) {
            v1->f14->f14 = p1;
            fn_0044f323(v0, v1);
            goto out;
        }
        fn_004413bb(v1->f14, p1);
    }
    fn_0044f323(v0, v1);
out:
    return v1;
}
