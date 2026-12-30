// 0x104100ea OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; int unk4; int f8; };
int fn_1042a390(S1 *);

int fn_104100ea(S1 *a, int b)
{
    if (a->f0 == a->f2) {
        fn_1042a390(a);
    }
    ((int *)a->f8)[a->f0] = b;
    a->f0++;
    return b;
}
