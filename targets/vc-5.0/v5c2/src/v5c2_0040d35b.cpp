// 0x0040d35b OPEN flags=/O2 /Gr /Ow /Zp1 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; };

S1 *fn_0040d35b(S1 *a)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    if (a) {
        v0 = 0;
        v1 = a;
        do {
            v2 = v1->f0;
            v1->f0 = v0;
            v0 = v1;
            v1 = v2;
        } while (v1);
        return v0;
    }
    return 0;
}
