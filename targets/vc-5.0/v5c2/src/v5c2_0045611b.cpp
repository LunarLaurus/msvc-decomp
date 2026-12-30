// 0x0045611b MATCH flags=/O2 /Gr /Ow size=122
extern int g_0048fb4c;
int fn_00455e7f(int, int, int, int, int, int, int, int, int, int);
int fn_00456195(int, int);
int fn_0044df99(int);
int fn_00434dec(int);
int fn_0040d640(int, int);
int fn_00402585(int, int);
int fn_0044d8ae(int);

int fn_0045611b(int a, int b, int c, int d, int e, int f, int g, int h)
{
    int v0;

    v0 = fn_00455e7f(0x15f, 0x5000, a, b, c, d, 0, 0xac, h, e);
    fn_00456195(v0, 3);
    fn_0044df99(v0);
    if (g_0048fb4c) {
        fn_0040d640(v0, fn_00434dec(f));
        fn_00402585(v0, fn_00434dec(g));
    }
    return fn_0044d8ae(v0);
}
