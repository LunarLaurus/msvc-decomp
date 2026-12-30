// 0x104918ba MATCH flags=/O2 size=38
extern int g_104cdb50;
int fn_10491860(void);
int fn_1049183c(int);

int fn_104918ba(int a)
{
    if (!g_104cdb50) {
        fn_10491860();
        g_104cdb50 = 1;
    }
    return fn_1049183c(a);
}
