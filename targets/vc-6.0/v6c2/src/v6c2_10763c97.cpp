// 0x10763c97 OPEN flags=/O2 /Gr /Ow size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; int unk4; int unk8; unsigned int fc; };
struct S2 { S1 *f0; };
int fn_10749414(S1 *, int, int);
int fn_10762d93(S1 *, S1 *);

int fn_10763c97(int p1, S1 *p2, S1 *p3)
{
    int v2;
    S1 *v0;
    S1 *v1;

    if (!fn_10762d93(p2, p3)) {
        goto L10763cc3;
    }
    v1 = p2;
    for (v0 = p3; ; v0 = p2) {
        return v1->f0->f0 == v0 ? 0 : fn_10749414(v1->f0->f0, v2 = v0->fc, p1) != 0;
L10763cc3:
        v1 = p3;
    }
}
