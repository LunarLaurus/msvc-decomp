// 0x00451584 OPEN flags=/O2 /Gr /Ow size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; int fc; };
struct S2 { S1 *f0; };
int fn_00450bd7(S1 *, S1 *);
int fn_00454fdf(S1 *, int, int);

int fn_00451584(int p1, S1 *p2, S1 *p3)
{
    S1 *v1;
    S1 *v0;

    if (fn_00450bd7(p2, p3)) {
        v1 = p2;
        for (v0 = p3; ; v0 = p2) {
            return v1->f0->f0 == v0 ? 0 : fn_00454fdf(v1->f0->f0, v0->fc, p1) != 0;
L004515b0:
            v1 = p3;
        }
        return fn_00454fdf(v1->f0->f0, v0->fc, p1) != 0;
    }
    goto L004515b0;
}
