// 0x10488c71 MATCH flags=/O2 size=35
extern char g_104d2758;
int fn_10488c17(void);
int fn_10488bf3(int);

int fn_10488c71(int a)
{
    if (!g_104d2758) {
        fn_10488c17();
        g_104d2758 = 1;
    }
    return fn_10488bf3(a);
}
