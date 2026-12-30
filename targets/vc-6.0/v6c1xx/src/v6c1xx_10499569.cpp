// 0x10499569 MATCH flags=/O2 size=69
extern unsigned char g_104e47a8;
extern int g_104e4798;
int fn_10444715(int);
int fn_104995ae(int);
int fn_10499620(int);
int fn_10499633(int, int);
void fn_1049975f(void);

int fn_10499569(void)
{
    if (!(1 & g_104e47a8)) {
        g_104e47a8 |= 1;
        fn_10444715((int)fn_1049975f);
    }
    return fn_104995ae(fn_10499633(fn_10499620((int)&g_104e4798), (int)&g_104e4798));
}
