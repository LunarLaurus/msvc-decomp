// 0x10749414 OPEN flags=/O2 /Gr /Ow size=103
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
struct S2 { S1 *f0; };
struct S3 { S3 *f0; };
int fn_107025f1(S3 *, int);

int fn_10749414(S1 *p1, S2 *p2, int p3)
{
    S1 *v0;
    S3 *v4;
    S3 *v6;

    for (v0 = p2->f0; p1 != v0; p1 = p1->f0) {
        if (p1->f9_0) {
            for (v4 = p1->f18; v4 != 0; v4 = v4->f0) {
                if (fn_107025f1(v4, p3) != 0) {
                    return 1;
                }
            }
            if (!(v6 = p1->f1c)) {
                goto L1074942a;
            }
            for (;;) {
                if (fn_107025f1(v6, p3) != 0) {
                    return 1;
                }
                if (!(v6 = v6->f0)) {
                    goto L1074942a;
                }
            }
        }
L1074942a:
        ;
    }
    return 0;
}
