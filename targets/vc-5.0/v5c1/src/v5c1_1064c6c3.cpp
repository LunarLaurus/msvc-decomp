// 0x1064c6c3 MATCH flags=/O2 size=27
extern int g_1065e224;
int fn_1060865b(int, int, int);

int fn_1064c6c3(void)
{
    int v0;
    int v1;

    v0 = g_1065e224;
    if (v0 > 0x32) {
        v1 = fn_1060865b(1, 0xb6, v0);
    } else {
        v1 = v0;
    }
    return v1;
}
