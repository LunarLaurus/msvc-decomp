// 0x1049eaf6 OPEN flags=/O2 size=93
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ce088;
extern int g_104ce08c;
char fn_10406784(int);
int fn_1049e081(int, int, int);
int fn_1049ebe7(int, int, int);
int fn_1042088a(int, int);

int fn_1049eaf6(char a, int b, int c, int d)
{
    int v0;

    if ((fn_10406784(b) & (-0x80))) {
        v0 = fn_1049e081(1, b, d);
    } else {
        v0 = fn_1049ebe7(b, c, d);
    }
    g_104ce088 = 0;
    g_104ce08c = 0;
    if ((a) == 0x7d) {
        fn_1042088a(1, 0xac);
    }
    return v0;
}
