// 0x10490367 MATCH flags=/O2 size=38
extern int g_104cd5c0;
extern int g_104c4dd8;
int fn_10491a53(int);

void fn_10490367(int p1)
{
    if (g_104c4dd8++ > 0) {
        fn_10491a53(1);
    }
    g_104cd5c0 = p1;
}
