// 0x10743ea3 OPEN flags=/O2 /Gr /Ow size=55
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { S1 *f0; int f4; };
int fn_10743ea3(int, int, int);
int fn_10743eda(S1 *, int, int);

void fn_10743ea3(S1 *a, int b, int c)
{

    for (; a; a = a->f0) {
        fn_10743ea3(a->f4, b, c + 1);
        fn_10743eda(a, b, c);
    }
}
