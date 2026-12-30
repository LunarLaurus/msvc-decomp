// 0x107590a1 OPEN flags=/O2 /Gr /Ow /Zp1 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_1079d714;
extern int g_1079d724;
extern int g_107ac038;
extern int g_107ac03c;
char fn_10774423(void);
int fn_10774426(int);

void fn_107590a1(int a)
{
    char v0;

    if (!g_107ac038) {
        if (!g_107ac03c) {
            g_1079d724 = 0;
            return;
        }
        g_1079d724 = 1;
        v0 = fn_10774423();
        g_1079d714 = v0;
        fn_10774426(a);
        return;
    } else {
        g_1079d724 = 1;
        v0 = fn_10774423();
        g_1079d714 = v0;
        fn_10774426(a);
        return;
    }
}
