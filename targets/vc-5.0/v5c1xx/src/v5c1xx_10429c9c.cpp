// 0x10429c9c OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; };
extern int g_104ccf74;
int fn_1044c5c1(S1 *);
int fn_10435e75(S1 *);

S1 *fn_10429c9c(S1 *a)
{
    if (a->f0 == (-0x56)) {
        if ((g_104ccf74 & 0x40000000)) {
            fn_10435e75(a);
            return a;
        }
        fn_1044c5c1(a);
        return 0;
    } else {
        return 0;
    }
}
