// 0x1071fd71 OPEN flags=/O2 /Gr /Ow /Zp1 size=15
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_1079903c;
int fn_1076e7e7(int, int, int);

void fn_1071fd71(int a)
{
    int v0;

    v0 = g_1079903c;
    if (v0 != (-1)) {
        fn_1076e7e7(a, v0 + 1, 0);
    }
}
