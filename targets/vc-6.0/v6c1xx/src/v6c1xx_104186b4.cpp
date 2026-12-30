// 0x104186b4 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_1040d437(void); };
int fn_1047797c(S1 *);

int fn_104186b4(S1 *a)
{
    int v0;

    v0 = a->fn_1040d437();
    if (!v0) {
        fn_1047797c(a);
    }
    return v0;
}
