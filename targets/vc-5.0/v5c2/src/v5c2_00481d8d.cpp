// 0x00481d8d MATCH flags=/O2 /Gr /Ow size=31
int fn_004615d8(int, int);

void fn_00481d8d(int a, int b, int c)
{
    if (b != c) {
        fn_004615d8(a, b);
        fn_004615d8(a, c);
    }
}
