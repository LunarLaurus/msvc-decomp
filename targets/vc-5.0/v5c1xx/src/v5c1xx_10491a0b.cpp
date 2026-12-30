// 0x10491a0b MATCH flags=/O2 size=58
extern int g_104cd5c0;
extern int g_104d06b8;
int fn_10491a95(int, int, int, int, int);

int fn_10491a0b(int a, int b, int c, int d)
{
    int v0;
    int v1;

    v0 = g_104cd5c0;
    if (v0 != 7) {
        if (v0 != 6) {
            if (!d) {
                v1 = (int)&g_104d06b8;
            } else {
                v1 = d;
            }
            return fn_10491a95(b, c, v1, 0x45, a);
        }
        return 0;
    } else {
        return 0;
    }
}
