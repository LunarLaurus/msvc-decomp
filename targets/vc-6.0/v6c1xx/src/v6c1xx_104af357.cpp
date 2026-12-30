// 0x104af357 MATCH flags=/O2 size=46
extern int g_104d1b88;
int fn_10488c94(int);

void fn_104af357(int a)
{
    int v0;
    int v1;

    if (a == 3) {
        v0 = 4;
    } else {
        v0 = a;
    }
    v1 = g_104d1b88;
    if (!v1) {
        g_104d1b88 = v0;
        return;
    }
    if (v1 != v0) {
        fn_10488c94(0x11d);
    }
}
