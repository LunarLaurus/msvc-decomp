// 0x104b1363 OPEN flags=/O2 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { char f0; };

int fn_104b1363(S1 *p1, int p2)
{
    if (p1->f0 == 0x3b) {
        return ((int (*)(S1 *, int, int, int))p2)(p1, 0x3b, 0x32, 0x4f);
    }
    return p1->f0 != 0x4c ? 0 : ((int (*)(S1 *, int, int, int))p2)(p1, 0x4c, 0x4f, 0x32);
}
