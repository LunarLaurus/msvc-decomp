// 0x1077b1d4 MATCH flags=/O2 /Gr /Ow size=31
int fn_1077b139(int, int);

void fn_1077b1d4(int a, int b, int c)
{
    if (b != c) {
        fn_1077b139(a, b);
        fn_1077b139(a, c);
    }
}
