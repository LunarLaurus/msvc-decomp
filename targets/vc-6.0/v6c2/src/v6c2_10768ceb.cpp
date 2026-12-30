// 0x10768ceb OPEN flags=/O2 /Gr /Ow size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int f4; };

void fn_10768ceb(S1 *a, int b)
{
    S1 *v1;

    if (a) {
        do {
            if (a->f4 == b) {
                a->f4 = 0;
            }
            v1 = a->f0;
            a = v1;
        } while (a);
    }
}
