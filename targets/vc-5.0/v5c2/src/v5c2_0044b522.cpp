// 0x0044b522 OPEN flags=/O2 /Gr /Ow size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; };
int fn_0044b575(S2 *, int);

int fn_0044b522(int p1, S1 *p2, S2 *p3)
{
    S2 *v0;

    if ((v0 = p2->f0) != p3) {
        goto L0044b53f;
    }
    return 0;
L0044b539:
    if ((v0 = v0->f0) == p3) {
        return 0;
    }
L0044b53f:
    if (!v0->f9_0) {
        goto L0044b539;
    }
    if (v0->f4 == 0x130) {
        goto L0044b539;
    }
    if (!fn_0044b575(v0, p1)) {
        goto L0044b539;
    }
    return 1;
}
