// 0x10765a57 MATCH flags=/O2 /Gr /Ow size=122
extern int g_107ac054;
int fn_107657fa(int, int, int, int, int, int, int, int, int, int);
int fn_1074e08b(int, int);
int fn_10764772(int);
int fn_10727518(int);
int fn_1070440b(int, int);
int fn_10702967(int, int);
int fn_107641b4(int);

int fn_10765a57(int a, int b, int c, int d, int e, int f, int g, int h)
{
    int v0;

    v0 = fn_107657fa(0x190, 0x5000, a, b, c, d, 0, 0xac, h, e);
    fn_1074e08b(v0, 3);
    fn_10764772(v0);
    if (g_107ac054) {
        fn_1070440b(v0, fn_10727518(f));
        fn_10702967(v0, fn_10727518(g));
    }
    return fn_107641b4(v0);
}
