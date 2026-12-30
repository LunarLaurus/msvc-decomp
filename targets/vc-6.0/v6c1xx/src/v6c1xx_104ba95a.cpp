// 0x104ba95a MATCH flags=/O2 size=31


int fn_104ba95a(char a, int b)
{
    int v0;

    if (b < 0) {
        v0 = -b;
    } else {
        v0 = b;
    }
    return v0 < (1 << (a));
}
