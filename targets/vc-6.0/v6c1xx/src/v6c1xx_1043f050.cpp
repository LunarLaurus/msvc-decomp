// 0x1043f050 OPEN flags=/O2 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
int fn_10412fde(int, int);
int fn_10488c94(int, int, int);

char fn_1043f050(int a, int b, int c)
{
    switch (fn_10412fde(b, c)) {
    case 0:
        goto L1047221e;
    case 1:
        goto L10472207;
    default:
        goto L1043f072;
    }
L1043f072:
    return 1;
L10472207:
    fn_10488c94(0xc6, 0x54, a);
    return 0;
L1047221e:
    fn_10488c94(0xc5, 0x54, a);
    return 0;
}
