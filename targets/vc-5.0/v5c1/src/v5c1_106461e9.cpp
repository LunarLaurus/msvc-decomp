// 0x106461e9 MATCH flags=/O2 size=58
extern int g_1065f3d8;
extern int g_106601c1;
int fn_10646273(int, int, int, int, int);

int fn_106461e9(int a, int b, int c, int d)
{
    int v0;
    int v1;

    v0 = g_1065f3d8;
    if (v0 != 7) {
        if (v0 != 6) {
            if (!d) {
                v1 = (int)&g_106601c1;
            } else {
                v1 = d;
            }
            return fn_10646273(b, c, v1, 0x45, a);
        }
        return 0;
    } else {
        return 0;
    }
}
