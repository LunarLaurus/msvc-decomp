// 0x00401b72 OPEN flags=/O2 /Gr /Ow size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { S3 *f0; };
struct S3 { unsigned int f0; S3 *f4; };
S1 *fn_00401bca(S2 *, S1 *);

S1 *fn_00401b72(S2 *p1, int p2)
{
    S1 *v2;
    int v3;
    S3 *v0;
    int v1;

    for (v0 = p1->f0, v1 = p2 & -0x20; v0 != 0; v0 = v0->f4) {
        if (v0->f0 >= v1) {
            v2 = (S1 *)((int)v0 & ((v0->f0 != v1) - 1));
L00401b94:
            if (v2) {
                v3 = v2->f8;
                v2->f8 &= ~(1 << (p2 & 0x1f));
                if (!(v3 & ~(1 << (p2 & 0x1f)))) {
                    return fn_00401bca(p1, v2);
                }
            }
            return v2;
        }
    }
    v2 = 0;
    goto L00401b94;
}
