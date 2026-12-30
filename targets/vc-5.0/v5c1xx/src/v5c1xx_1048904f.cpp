// 0x1048904f OPEN flags=/O2 size=56
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104d3f34;
extern int g_104d3f38;
extern int g_104d3f3c;
int fn_104918ba(int);

int fn_1048904f(int p1)
{
    switch (p1 & 0xff) {
    case 0:
        return fn_104918ba(0x150);
    case 1:
        return g_104d3f34;
    case 2:
        return g_104d3f38;
    case 3:
        return g_104d3f3c;
    default:
        return 0;
    }
    return g_104d3f3c;
}
