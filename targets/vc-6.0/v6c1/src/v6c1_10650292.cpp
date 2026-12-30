// 0x10650292 MATCH flags=/O2 size=31


int fn_10650292(char a, int b)
{
    int v0;

    if (b < 0) {
        v0 = -b;
    } else {
        v0 = b;
    }
    return v0 < (1 << (a));
}
