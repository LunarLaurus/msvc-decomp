// 0x1049a817 MATCH flags=/O2 size=27
extern int g_104cc22c;
int fn_1042088a(int, int, int);

int fn_1049a817(void)
{
    int v0;
    int v1;

    v0 = g_104cc22c;
    if (v0 > 0x32) {
        v1 = fn_1042088a(1, 0xb6, v0);
    } else {
        v1 = v0;
    }
    return v1;
}
