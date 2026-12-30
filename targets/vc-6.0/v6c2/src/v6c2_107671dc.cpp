// 0x107671dc OPEN flags=/O2 /Gr /Ow size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; };

int fn_107671dc(S1 *a, S1 *b, S1 *c)
{
    S1 *v55;

    if (b == c) {
        return 0;
    }
    while (1) {
        if (b == a) {
            return 1;
        }
        v55 = b->f0;
        b = v55;
        if (b == c) break;
    }
    return 0;
}
