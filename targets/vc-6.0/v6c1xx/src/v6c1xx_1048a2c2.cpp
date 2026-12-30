// 0x1048a2c2 MATCH flags=/O2 size=35
struct S1;
struct S1 { int f0; };
extern int g_104cadac;
extern int g_104cae7c;
extern int g_104d23a8;
int fn_10485b0b(void);

int fn_1048a2c2(void)
{
    S1 *v0;
    int v2;

    v0 = (S1 *)&g_104cadac;
    do {
        ((int (*)(void))v0->f0)();
        v2 = g_104d23a8;
        if (v2) {
            v2 = fn_10485b0b();
        }
        v0 = (S1 *)((int)v0 + 4);
    } while ((int)v0 < (((int)&g_104cae7c)));
    return v2;
}
