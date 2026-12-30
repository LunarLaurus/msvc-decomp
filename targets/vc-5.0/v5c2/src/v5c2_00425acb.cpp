// 0x00425acb OPEN flags=/O2 /Gr /Ow size=76
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int unk0; S1 *f4; S1 *f8; unsigned char fc_0 : 5; char fc_5 : 1; unsigned char fc_6 : 2; };
int fn_00409825(S1 *, int);
S1 *fn_004262d8(S1 *, int);
S1 *fn_004440ef(S1 *);
int fn_0044a612(S1 *);

S1 *fn_00425acb(S2 *p1, S1 *p2)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = p1->f8;
    if (p1->fc_5) {
        fn_0044a612(v0);
        v1 = fn_004440ef(p1->f4);
    } else {
        v1 = fn_004262d8(v0, 0);
    }
    p1->f8 = v1;
    if ((v2 = p1->f4)->f0) {
        fn_00409825(p2, v2->f0);
        p2 = p1->f8;
        v2->f0 = 0;
        p1->f8 = v2;
    }
    return p2;
}
