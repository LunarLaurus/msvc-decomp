// 0x1063798b MATCH flags=/O2 size=65
extern char g_10652248[];
int fn_10604d5b(int, int);

int fn_1063798b(short a, short b)
{
    if ((a) == (b)) {
        return 1;
    }
    if (g_10652248[a & 0xf] == g_10652248[b & 0xf]) {
        fn_10604d5b(1, 0x8e);
        return 1;
    }
    return 0;
}
