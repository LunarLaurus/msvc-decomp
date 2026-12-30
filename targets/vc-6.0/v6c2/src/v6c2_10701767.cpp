// 0x10701767 MATCH flags=/O2 /Gr /Ow size=39


char fn_10701767(int a, int b, int c)
{

    if (b != 2) {
        if (b != 1) {
L10701777:
            a = ((a + c) - 1) & (~(c - 1));
        }
        return a;
    }
    if (c > 1) {
        return ((a + 1)) & (-2);
    }
    goto L10701777;
}
