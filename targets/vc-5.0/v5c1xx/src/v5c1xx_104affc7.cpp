// 0x104affc7 MATCH flags=/O2 size=48
extern int g_104ccb50;
int fn_104918e0(int);

int fn_104affc7(int a)
{
    int v0;
    int v1;
    int v2;

    if (a == 3) {
        v0 = 4;
    } else {
        v0 = a;
    }
    v1 = g_104ccb50;
    if (!v1) {
        g_104ccb50 = v0;
        return v0;
    }
    if (v1 != v0) {
        v2 = fn_104918e0(0x11d);
    } else {
        v2 = v0;
    }
    return v2;
}
