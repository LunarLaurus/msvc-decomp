// 0x10417643 OPEN flags=/O2 size=31
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_10417408(int);
int fn_104183d9(int);

void fn_10417643(int a)
{
    if (a) {
        fn_10417408(a);
        fn_104183d9(a);
    }
}
