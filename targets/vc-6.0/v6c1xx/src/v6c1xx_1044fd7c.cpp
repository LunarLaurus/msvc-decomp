// 0x1044fd7c OPEN flags=/O2 size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; };
int fn_1041375e(S1 *, int);

void fn_1044fd7c(S1 *a, int b)
{

    if (b < 0) {
        a->f0 = 0x3f;
        a = (S1 *)(a + 1);
        b = -b;
    }
    fn_1041375e(a, b);
}
