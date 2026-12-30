// 0x1042c287 OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1042c057(int);
int fn_1042e1cb(int);

void fn_1042c287(int a)
{
    if (a) {
        fn_1042c057(a);
        fn_1042e1cb(a);
    }
}
