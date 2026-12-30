// 0x104a0391 MATCH flags=/O2 size=72
extern unsigned char g_104c6b28;
extern int g_104c6b30;
int fn_104386ae(int);
int fn_104a03d9(int);
int fn_104a0451(int);
int fn_104a0464(int, int);
void fn_104a05a0(void);

int fn_104a0391(void)
{
    if (!(1 & g_104c6b28)) {
        g_104c6b28 |= 1;
        fn_104386ae((int)fn_104a05a0);
    }
    return fn_104a03d9(fn_104a0464(fn_104a0451((int)&g_104c6b30), (int)&g_104c6b30));
}
