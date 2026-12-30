// 0x1042ce7b OPEN flags=/O2 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104d2c58;
extern char g_104d2c5c;
char fn_1042b4e6(int);

void fn_1042ce7b(int a)
{
    char v0;

    g_104d2c58 = a;
    if (!a) {
        g_104d2c5c = 0;
    } else {
        v0 = fn_1042b4e6(a);
        g_104d2c5c = 1;
        if (!v0) {
            g_104d2c5c = 0;
        }
    }
}
