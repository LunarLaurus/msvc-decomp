// 0x00425a4a OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { S2 *f0; };
struct S3 { S3 *f0; int unk4; S2 *f8; };
int fn_00409825(S2 *, S2 *);
S3 *fn_00425a7f(void);

void fn_00425a4a(S1 *p1, S2 *p2)
{
    S3 *v1;

    v1 = fn_00425a7f();
    fn_00409825(v1->f8, p2);
    if (p2->f0 != 0) {
        goto L10730504;
    }
    for (;;) {
        v1->f8 = p2;
        v1->f0 = p1->f0;
        p1->f0 = v1;
        return;
L10730504:
        if (p2->f0 != 0) {
            p2 = p2->f0;
            goto L10730504;
        }
    }
}
