// 0x1040cb81 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { short f0; short f2; int unk4; int f8; };
int fn_1043a133(S1 *);

int fn_1040cb81(S1 *a, int b)
{
    if (a->f0 == a->f2) {
        fn_1043a133(a);
    }
    ((int *)a->f8)[(unsigned short)a->f0] = b;
    a->f0++;
    return b;
}
