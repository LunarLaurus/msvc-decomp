// 0x10480eab OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
int fn_1041fe48(int);
int fn_104465ce(void);
int fn_10445bde(void);

int fn_10480eab(int p1)
{
    int v1;

    if (fn_1041fe48(0x76) == 0) {
        return 0;
    }
    if ((char)p1 == 1) {
        v1 = fn_10445bde();
L1045e88f:
        if (v1 == 0) {
            return 0;
        }
        return fn_1041fe48(0x7e) != 0 ? v1 : 0;
    }
    v1 = (char)p1 != 7 ? fn_1041fe48(p1) : fn_104465ce();
    goto L1045e88f;
}
