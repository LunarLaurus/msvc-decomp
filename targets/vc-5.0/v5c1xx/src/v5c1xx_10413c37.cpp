// 0x10413c37 OPEN flags=/O2 size=139
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; S2 *f4; };
int fn_10413cc2(S2 *, S1 *);
S2 *fn_10411ee0(int, int, S2 *, int);

void fn_10413c37(S1 *a, S1 *b)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S2 *v3;
    S2 *v4;
    int v5;

    v0 = b->f0;
    if (v0) {
        v1 = v0->f4;
        if (!v1) {
            b->f0 = v1;
        } else {
            if (!v1->f4) {
                v2 = fn_10413cc2(a->f0->f4, b);
                if (v2) {
                    b->f0 = fn_10411ee0(0x64, v2, b->f0, 0);
                }
            }
        }
    }
    v3 = a->f0;
    if (!v3) {
        return;
    }
    v4 = v3->f4;
    if (!v4) {
        a->f0 = v4;
        return;
    }
    if (!v4->f4) {
        v5 = fn_10413cc2(b->f0->f4, a);
        if (v5) {
            a->f0 = fn_10411ee0(0x64, v5, a->f0, 0);
        }
    }
}
