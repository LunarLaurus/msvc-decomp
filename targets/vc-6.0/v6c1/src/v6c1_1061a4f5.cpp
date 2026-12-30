// 0x1061a4f5 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int fn_10601190(void); };
int fn_10636df0(S1 *);

int fn_1061a4f5(S1 *a)
{
    int v0;

    v0 = a->fn_10601190();
    if (!v0) {
        fn_10636df0(a);
    }
    return v0;
}
