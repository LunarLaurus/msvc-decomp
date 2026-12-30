// 0x1041ba73 OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_1042780e(int);
int fn_1041bacb(int);
int fn_10428e89(int, int, int);
int fn_1041bb83(int, int, int);

void fn_1041ba73(int a, int b, int c)
{
    int v2;

    if (!(a)) {
        a = fn_1042780e(a);
    }
    if (!(b)) {
        b = fn_1042780e(b);
    }
    v2 = fn_1041bacb(c);
    fn_1041bb83(0xc1, fn_1042780e(v2), fn_10428e89(0x37, a, b));
}
