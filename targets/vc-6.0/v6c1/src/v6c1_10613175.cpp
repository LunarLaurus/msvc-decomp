// 0x10613175 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; int unk4; int f8; };
int fn_10636c71(S1 *);

int fn_10613175(S1 *a, int b)
{
    if (a->f0 == a->f2) {
        fn_10636c71(a);
    }
    ((int *)a->f8)[(unsigned short)a->f0] = b;
    a->f0++;
    return b;
}
