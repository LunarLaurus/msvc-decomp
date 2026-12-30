// 0x10488d9a MATCH flags=/O2 size=58
extern int g_104bc264;
extern int g_104d2188;
int fn_10488e20(int, int, int, int, int);

int fn_10488d9a(int a, int b, int c, int d)
{
    int v0;
    int v1;

    v0 = g_104d2188;
    if (v0 != 7) {
        if (v0 != 6) {
            if (!d) {
                v1 = (int)&g_104bc264;
            } else {
                v1 = d;
            }
            return fn_10488e20(b, c, v1, 0x45, a);
        }
        return 0;
    } else {
        return 0;
    }
}
