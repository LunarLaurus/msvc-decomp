// 0x10414c3b OPEN flags=/O2 size=132
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *f0; };
struct S2 { int unk0; S3 *f4; };
struct S3 { char f0; };
S2 *fn_10411f00(int, int, S2 *, int, int);
int fn_10414cbf(S3 *, S1 *);

void fn_10414c3b(S1 *p1, S1 *p2)
{
    S3 *v3;
    int v0;
    int v1;

    if (p2->f0) {
        if ((bool)((*(unsigned short *)&p2->f0->f4->f0 >> 7) & 1)) {
            goto L10414c6b;
        }
        if ((v0 = fn_10414cbf(p1->f0->f4, p2)) != 0) {
            p2->f0 = fn_10411f00(0x64, v0, p2->f0, 2, 0);
        }
    }
L10414c6b:
    if (p1->f0) {
        if ((bool)((*(unsigned short *)&p1->f0->f4->f0 >> 7) & 1)) {
            return;
        }
        if ((v1 = fn_10414cbf(v3 = p2->f0->f4, p1)) != 0) {
            p1->f0 = fn_10411f00(0x64, v1, p1->f0, 2, 0);
        }
    }
}
