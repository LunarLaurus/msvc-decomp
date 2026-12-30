// 0x10417d9b OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104ce088;
extern int g_104ce08c;
int fn_10415cb0(int);

void fn_10417d9b(int a)
{
    int v0;

    g_104ce088 = a;
    if (!a) {
        g_104ce08c = 0;
    } else {
        v0 = fn_10415cb0(a);
        g_104ce08c = 1;
        if (!v0) {
            g_104ce08c = 0;
        }
    }
}
