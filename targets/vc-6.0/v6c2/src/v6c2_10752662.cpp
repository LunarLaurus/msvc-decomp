// 0x10752662 OPEN flags=/O2 /Gr /Ow /Zp1 size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char unk8; char f9; };
int fn_1075106e(S2 *, int);

int fn_10752662(int a, S1 *b, S2 *c)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = b->f0;
    if (v0 == c) {
        return 0;
    }
    v1 = v0;
    do {
        if ((v1->f9 & 1)) {
            if (fn_1075106e(v1, a)) {
                return 1;
            }
        }
        v2 = v1->f0;
        v1 = v2;
    } while (v1 != c);
    return 0;
}
