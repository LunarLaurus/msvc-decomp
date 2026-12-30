// 0x1073e59f OPEN flags=/O2 /Gr /Ow size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned char g_107996d0;
extern int g_10799904;
extern int g_10799908;
extern int g_1079990c;
extern int g_10799910;
extern unsigned int g_107ac064;
extern int g_107ac5d4;
int fn_1073e620(int, int);
int fn_1074041a(int, int, int, int, int, int);
int fn_1075348c(int, int, int, int, int, int, int);

int fn_1073e59f(int p1, int p2, int p3, int p4, int p5, int p6, short p7)
{
    int v2;

    if (p7 && (g_107996d0 & 1)) {
        v2 = fn_1075348c(p2, p3, p4, p5, p6, (int)&p7, p1);
        if (!(!g_107ac064 || (g_107ac5d4 != 0))) {
            g_1079990c = g_10799908;
            g_10799904 = 0;
            g_10799910 = g_10799908 + 4;
            g_10799908 = 0;
        }
    } else {
        v2 = fn_1074041a(p2, p3, p4, p5, p6, p1);
        if ((g_107ac064 != 0) && (g_107ac5d4 == 0)) {
            g_10799910 = g_10799908 - 1;
        }
    }
    fn_1073e620(p1, v2);
    return v2;
}
