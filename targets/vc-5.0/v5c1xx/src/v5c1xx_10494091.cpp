// 0x10494091 MATCH flags=/O2 size=251
typedef struct S1 S1;
struct S1 { int fn_1043bd53(int, int, int); };
extern int g_104bf358;
extern int g_104bf5c0;
extern int g_104bf5d4;
extern int g_104c0590;
extern int g_104c06d8;
extern int g_104c0840;
extern int g_104c0978;
extern int g_104ccf7c;
extern int g_104cd0d0;
extern int g_104cd16c;
extern int g_104cd530;
extern int g_104cd56c;
extern int g_104cdc08;
extern int g_104cdc0c;
extern int g_104d66b0;
extern int g_104d6a2a;
extern int g_104d6a2e;
extern int g_104d6a44;
extern int g_104db198;
int fn_1042e54d(void);
int fn_1043b718(void);
int fn_104827d3(int);
int fn_1048b652(int);
int fn_104939f9(int);

void fn_10494091(void)
{
    int v1;

    if ((g_104c0978 == 0) && (g_104c06d8 == 0)) {
        g_104ccf7c |= 0x2000;
        if (g_104cdc0c == 0) {
            fn_104939f9(fn_1048b652(g_104cd530));
            ((S1 *)&g_104c0590)->fn_1043bd53(g_104cd56c, (int)&g_104d6a2e, v1 = (int)&g_104d6a44);
            ((S1 *)&g_104bf358)->fn_1043bd53(g_104cd56c, (int)&g_104d6a2a, v1);
            ((S1 *)&g_104c0840)->fn_1043bd53(g_104cd56c, (int)&g_104d66b0, v1);
            if (g_104cd0d0 && (g_104bf5d4 == 0)) {
                ((S1 *)&g_104bf5c0)->fn_1043bd53(g_104cd56c, (int)&g_104db198, (int)&g_104d6a44);
            }
            if (g_104cd16c) {
                if (g_104cdc08 != 0) {
                    goto L10494177;
                }
                fn_104827d3(0);
            }
L10494177:
            fn_1042e54d();
            fn_1043b718();
            g_104cdc0c = 1;
        }
    }
}
