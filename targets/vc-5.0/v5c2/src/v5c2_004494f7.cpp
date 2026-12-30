// 0x004494f7 OPEN flags=/O2 /Gr /Ow size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; S3 *f20; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; unsigned char f8; };
int fn_0040220a(S3 *);
int fn_004081e6(S3 *);
int fn_0041a476(S3 *);
int fn_0041a4f0(int, S1 *);
int fn_00449b2c(S3 *);

int fn_004494f7(int p1, S1 *p2)
{
    S3 *v1;
    S3 *v2;
    S3 *v4;
    int v6;

    v1 = p2->f20;
    for (v2 = p2->f1c->f0; v2 != v1; v2 = v4) {
        v4 = v2->f0;
        if ((v6 = v2->f8 - 0x10) != 0) {
            switch (v6) {
            default:
                goto L0044953e;
            case 9:
                fn_004081e6(v2);
                goto L0044951c;
            case 2:
                fn_00449b2c(v2);
                goto L0044951c;
            }
L0044953e:
            fn_0040220a(v2);
            goto L0044951c;
        }
        fn_0041a476(v2);
L0044951c:
        ;
    }
    return fn_0041a4f0(p1, p2);
}
