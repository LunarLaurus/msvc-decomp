// 0x1061a428 OPEN flags=/O2 size=135
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; S2 *f4; };
int fn_1061a4af(S2 *, S1 *);
S2 *fn_1061c582(int, int, S2 *);

void fn_1061a428(S1 *a, S1 *b)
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
                v2 = fn_1061a4af(a->f0->f4, b);
                if (v2) {
                    b->f0 = fn_1061c582(0x64, v2, b->f0);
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
        v5 = fn_1061a4af(b->f0->f4, a);
        if (v5) {
            a->f0 = fn_1061c582(0x64, v5, a->f0);
        }
    }
}
