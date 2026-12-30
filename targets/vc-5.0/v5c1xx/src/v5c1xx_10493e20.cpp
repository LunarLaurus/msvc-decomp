// 0x10493e20 OPEN flags=/O2 size=187
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_10493b0e(int, int); };
struct S2 { int fn_1043bd53(int, int, int); };
extern int g_104bf358;
extern int g_104bf5c0;
extern int g_104c06d8;
extern int g_104c0840;
extern int g_104c0978;
extern int g_104ccf7c;
extern int g_104cd0d0;
extern int g_104cd0d4;
extern int g_104cd16c;
extern int g_104cd56c;
extern int g_104cdc08;
extern int g_104d66b0;
extern int g_104d6a2a;
extern int g_104d6a44;
extern int g_104db198;
int fn_1043cea2(void);
int fn_104827d3(int);
int fn_104939f9(int);
int fn_10493dcc(void);

void fn_10493e20(void)
{
    int v0;

    if (g_104c0978 == 0) {
        if (g_104c06d8 != 0) {
            return;
        }
        g_104ccf7c |= 0x2000;
        fn_104939f9(v0 = fn_10493dcc());
        ((S1 *)&g_104bf358)->fn_10493b0e(v0, (int)&g_104d6a2a);
        ((S1 *)&g_104c0840)->fn_10493b0e(v0, (int)&g_104d66b0);
        if (g_104cd0d0) {
            if (!g_104cd0d4) {
                ((S2 *)&g_104bf5c0)->fn_1043bd53(g_104cd56c, (int)&g_104db198, (int)&g_104d6a44);
                goto L10493e9c;
            }
            ((S1 *)&g_104bf5c0)->fn_10493b0e(v0, (int)&g_104db198);
        }
L10493e9c:
        if (g_104cd16c && (g_104cdc08 == 0)) {
            fn_104827d3(0);
        }
        fn_1043cea2();
    }
}
