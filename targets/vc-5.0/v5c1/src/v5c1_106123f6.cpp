// 0x106123f6 OPEN flags=/O2 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1065781c;
extern int g_10657820[];
extern int g_10664ad0;
int fn_10646273(int, int, int);

int fn_106123f6(int a)
{
    if (g_1065781c >= 0x20) {
        fn_10646273(1, (int)&g_10664ad0, 0x7b9);
    }
    g_10657820[g_1065781c] = a;
    g_1065781c += 1;
    return 0;
}
