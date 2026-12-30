// 0x00444d3c OPEN flags=/O2 /Gr /Ow size=89
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
int fn_0040553c(S1 *);
S2 *fn_0040922a(S2 *, int);
void fn_00444d95(void);

void fn_00444d3c(S1 *p1, int p2, int p3)
{
    S2 *v1;
    S2 *v2;

    if (!(v1 = p1->f18)) {
        goto L00444d61;
    }
L00444d4f:
    if (v1->f4 == p3) {
        goto L00444d83;
    }
    for (v2 = v1;;) {
        if (v2->f4 == p2) {
            goto L00444d88;
        }
L00444d5b:
        if ((v1 = v1->f0) != 0) {
            goto L00444d4f;
        }
L00444d61:
        if (fn_0040553c(p1)) {
            p1->f18 = fn_0040922a(p1->f18, (int)fn_00444d95);
        }
        return;
L00444d83:
        v2 = v1->f18;
    }
L00444d88:
    fn_00444d3c((S1 *)v2, 0x11c, p3);
    goto L00444d5b;
}
