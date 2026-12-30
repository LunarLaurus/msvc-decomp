// 0x10757fd9 OPEN flags=/O2 /Gr /Ow /Zp1 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_10799014;
extern int g_1079901c;
extern int g_107ac0ac;
extern int g_107ac0f4;

int fn_10757fd9(void)
{
    int v0;

    v0 = g_107ac0ac;
    g_10799014 = 0x1d0;
    g_1079901c = 0xe;
    if (v0 >= 4) {
        g_107ac0f4 = 0x10;
    }
    if (v0 < 5) {
        g_107ac0ac = 5;
    }
    return v0;
}
