// 0x1048c6db MATCH flags=/O2 size=245
typedef struct S1 S1;
struct S1 { int fn_1043f291(int, int, int); };
extern int g_104be8f8;
extern int g_104c58b0;
extern int g_104c58d0;
extern int g_104c58d4;
extern int g_104c58d8;
extern int g_104d1bcc;
extern unsigned char g_104d1d19;
extern unsigned char g_104d1d66;
extern int g_104d20fc;
extern int g_104d2134;
extern unsigned char g_104d27fc;
extern unsigned char g_104d27fd;
extern int g_104de334;
extern unsigned char g_104de338;
extern int g_104de788;
extern int g_104de9e8;
extern int g_104deb18;
extern int g_104dec48;
extern int g_104dec5c;
int fn_1043f514(void);
int fn_1044794d(void);
int fn_10447f08(int);
int fn_10473ce4(int);
int fn_1048c067(int);

void fn_1048c6db(void)
{
    int v0;

    if (g_104de334 != 0) {
        return;
    }
    if (g_104de338 == 0) {
        g_104d1bcc |= 0x2000;
        if (g_104d27fd != 0) {
            return;
        }
        fn_1048c067(fn_10473ce4(g_104d20fc));
        ((S1 *)&g_104deb18)->fn_1043f291(g_104d2134, (int)&g_104c58d8, v0 = (int)&g_104c58b0);
        ((S1 *)&g_104de9e8)->fn_1043f291(g_104d2134, (int)&g_104c58d4, v0);
        ((S1 *)&g_104de788)->fn_1043f291(g_104d2134, (int)&g_104be8f8, v0);
        if (g_104d1d19 && (g_104dec5c == 0)) {
            ((S1 *)&g_104dec48)->fn_1043f291(g_104d2134, (int)&g_104c58d0, (int)&g_104c58b0);
        }
        if (g_104d1d66) {
            if (g_104d27fc != 0) {
                goto L1048c7be;
            }
            fn_10447f08(0);
        }
L1048c7be:
        fn_1043f514();
        fn_1044794d();
        g_104d27fd = 1;
    }
}
