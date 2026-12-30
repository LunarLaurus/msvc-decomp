// 0x00454fdf OPEN flags=/O2 /Gr /Ow size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; char unk8; unsigned char f9; short unka; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
struct S2 { S1 *f0; };
struct S3 { S3 *f0; };
int fn_00407fa0(S3 *, int);

int fn_00454fdf(S1 *p1, S2 *p2, int p3)
{
    S1 *v0;
    S3 *v4;
    S3 *v6;

    for (v0 = p2->f0; p1 != v0; p1 = p1->f0) {
        if (p1->f9 & 1) {
            for (v4 = p1->f18; v4 != 0; v4 = v4->f0) {
                if (fn_00407fa0(v4, p3) != 0) {
                    return 1;
                }
            }
            if (!(v6 = p1->f1c)) {
                goto L00454ff5;
            }
            for (;;) {
                if (fn_00407fa0(v6, p3) != 0) {
                    return 1;
                }
                if (!(v6 = v6->f0)) {
                    goto L00454ff5;
                }
            }
        }
L00454ff5:
        ;
    }
    return 0;
}
