// 0x107023f9 OPEN flags=/O2 /Gr /Ow size=70
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { unsigned int f0; S2 *f4; int f8; };
int fn_10702bcc(S1 *, S2 *);

void fn_107023f9(S1 *p1, int p2)
{
    S2 *v0 = p1->f0;
    int v1 = p2 & -0x20;

    if (!v0) {
        return;
    }
    while (1) {
        if (v0->f0 < v1) {
            if ((v0 = v0->f4) == 0) {
                return;
            }
        } else {
            if (!((v0->f0 != v1) || !v0)) {
                v0->f8 &= ~(1 << (p2 & 0x1f));
                if (v0->f8) {
                    return;
                }
                fn_10702bcc(p1, v0);
            }
            return;
        }
    }
}
