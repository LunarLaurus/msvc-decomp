// 0x10702317 OPEN flags=/O2 /Gr /Ow size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { unsigned int f0; S2 *f4; unsigned int f8; };

int fn_10702317(S1 *p1, int p2)
{
    S2 *v0;
    int v1;

    v1 = p2 & -0x20;
    v0 = p1->f0;
    if (!v0) {
        return 0;
L107022fa:
        v0 = v0->f4;
        if (v0 == 0) {
            return 0;
        }
    }
    if (v0->f0 < v1) {
        goto L107022fa;
    }
    return (v0->f0 != v1) || !v0 ? 0 : (1 << (p2 & 0x1f)) & v0->f8;
}
