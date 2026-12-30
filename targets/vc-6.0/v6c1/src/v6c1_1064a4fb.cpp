// 0x1064a4fb MATCH flags=/O2 size=27
extern int g_1065d220;
int fn_10604d5b(int, int, int);

int fn_1064a4fb(void)
{
    int v0;
    int v1;

    v0 = g_1065d220;
    if (v0 > 0x32) {
        v1 = fn_10604d5b(1, 0xb6, v0);
    } else {
        v1 = v0;
    }
    return v1;
}
