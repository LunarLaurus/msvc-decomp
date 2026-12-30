// 0x1060f478 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_10655120;
extern int g_10655920;
int fn_106460be(int);

int fn_1060f478(int a)
{
    int v0;

    if ((unsigned int)a < (unsigned int)((int)((int)&g_10655920))) {
        v0 = a;
    } else {
        fn_106460be(0x1a);
        v0 = (int)&g_10655120;
    }
    return v0;
}
