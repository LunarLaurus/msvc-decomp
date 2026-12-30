// 0x1044e35c OPEN flags=/O2 size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { char f0; };
int fn_104b5362(int, S1 *);
int fn_1044e37d(int, S1 *);

int fn_1044e35c(int a, S1 *b)
{
    char v0;

    v0 = b->f0;
    if (v0 == 7) {
        goto L1044e36e;
    }
    if (v0 != 8) {
        goto L1047e76b;
    }
L1044e36e:
    return fn_1044e37d(a, b);
L1047e76b:
    return fn_104b5362(a, b);
}
