// 0x104245bc OPEN flags=/O2 size=28
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_104cd52c;
int fn_10491a95(int, int);

int fn_104245bc(void)
{
    int v0;
    int v1;

    v0 = g_104cd52c;
    v1 = v0 + 1;
    g_104cd52c = v1;
    if ((unsigned int)v1 >= 2048) {
        fn_10491a95(0x34, 0x800);
    }
    return g_104cd52c;
}
