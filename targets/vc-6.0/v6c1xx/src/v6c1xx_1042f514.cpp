// 0x1042f514 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; };
extern int g_104d1bc4;
int fn_10453367(S1 *);
int fn_1041cbf9(S1 *);

S1 *fn_1042f514(S1 *a)
{
    if (a->f0 == (-0x5c)) {
        if ((g_104d1bc4 & 0x40000000)) {
            fn_1041cbf9(a);
            return a;
        }
        fn_10453367(a);
        return 0;
    } else {
        return 0;
    }
}
