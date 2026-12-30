// 0x10642551 MATCH flags=/O2 size=58
extern int g_10652218;
extern int g_1065df98;
int fn_106425d7(int, int, int, int, int);

int fn_10642551(int a, int b, int c, int d)
{
    int v0;
    int v1;

    v0 = g_1065df98;
    if (v0 != 7) {
        if (v0 != 6) {
            if (!d) {
                v1 = (int)&g_10652218;
            } else {
                v1 = d;
            }
            return fn_106425d7(b, c, v1, 0x45, a);
        }
        return 0;
    } else {
        return 0;
    }
}
