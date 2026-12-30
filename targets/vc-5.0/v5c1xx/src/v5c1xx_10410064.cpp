// 0x10410064 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104c0bc8;
extern int g_104c13c8;
int fn_104918e0(int);

int fn_10410064(int a)
{
    int v0;

    if ((unsigned int)a < (unsigned int)((int)((int)&g_104c13c8))) {
        v0 = a;
    } else {
        fn_104918e0(0x1a);
        v0 = (int)&g_104c0bc8;
    }
    return v0;
}
