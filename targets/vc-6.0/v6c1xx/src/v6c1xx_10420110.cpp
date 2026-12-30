// 0x10420110 OPEN flags=/O2 size=42
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_104cefa0[];
extern char g_104d1b84;
extern char g_104d1b85;
extern int g_104d1b88;
extern char g_104d1d08;
extern char g_104d1d09;
extern char g_104d1d0a;
int fn_1040e7e1(int, int, int);
int fn_104af357(int);

char fn_10420110(S1 *p1)
{
    if (g_104d1b84 != 0) {
        if (g_104d1b88 == 0) {
            fn_104af357(3);
            fn_1040e7e1(1, 0x9e, g_104cefa0[g_104d1b88]);
        }
        p1->f0 = g_104d1b88;
    } else {
        if (g_104d1b88 != 0) {
            fn_1040e7e1(1, 0x9e, g_104cefa0[g_104d1b88]);
            g_104d1b84 = 1;
            g_104d1b85 = 1;
            p1->f0 = g_104d1b88;
            return 1;
        }
        if (g_104d1d08 == 0) {
            return 0;
        }
        p1->f0 = g_104d1d09 ? 1 : g_104d1d0a != 0 ? 2 : 4;
    }
    return 1;
}
