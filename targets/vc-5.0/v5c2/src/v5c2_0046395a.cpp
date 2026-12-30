// 0x0046395a OPEN flags=/O2 /Gr /Ow /Zp1 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_0046397b(int, int);

void fn_0046395a(int a, int b, int c)
{
    if (b != c) {
        fn_0046397b(a, b);
        fn_0046397b(a, c);
    }
}
