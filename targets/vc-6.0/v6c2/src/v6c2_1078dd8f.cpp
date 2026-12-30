// 0x1078dd8f MATCH flags=/O2 /Gr /Ow size=121


int fn_1078dd8f(int a)
{
    if (a >= 0x61) {
        if (a > 0x7a) {
            goto L1078dd9f;
        }
        return 1;
    }
L1078dd9f:
    if (!((a < 0x41) || (a > 0x5a))) {
        return 1;
    }
    if (!((a < 0x30) || (a > 0x39))) {
        return 1;
    }
    if (!((a < 0x21) || (a > 0x2f))) {
        return 1;
    }
    if (a >= 0x3a) {
        if (a <= 0x40) {
            return 1;
        }
    }
    if (a >= 0x5b) {
        if (a > 0x60) {
            goto L1078ddef;
        }
        return 1;
    }
L1078ddef:
    return (!((a < 0x7b) || (a > 0x7e))) ? 1 : a == 0x20;
}
