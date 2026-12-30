// 0x1064ed09 MATCH flags=/O2 size=31


int fn_1064ed09(char a, int b)
{
    int v0;

    if (b < 0) {
        v0 = -b;
    } else {
        v0 = b;
    }
    return v0 < (1 << (a));
}
