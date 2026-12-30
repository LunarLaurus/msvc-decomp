// 0x0045d2b7 OPEN flags=/O2 /Gr /Ow size=22
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { S1 *f0; int f4; };

void fn_0045d2b7(S1 *a, int b)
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
