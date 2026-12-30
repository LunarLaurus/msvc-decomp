// 0x104b32ed MATCH flags=/O2 size=39
int fn_10403fc2(int);
int fn_104048df(int, int, int);

int fn_104b32ed(int a, int b)
{
    if (b) {
        return fn_104048df(0x51, a, fn_10403fc2(b));
    }
    return a;
}
