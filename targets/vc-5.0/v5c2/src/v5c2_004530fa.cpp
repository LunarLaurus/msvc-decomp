// 0x004530fa OPEN flags=/O2 /Gr /Ow /Zp1 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern int g_00491074;
extern int g_00495f18;
extern int g_00495f34;
extern int g_0049745c;

int fn_004530fa(void)
{
    int v0;

    v0 = g_00495f18;
    g_00491074 = 0x1d0;
    g_00495f34 = 0xe;
    if (v0 >= 4) {
        g_0049745c = 0x10;
    }
    if (v0 < 5) {
        g_00495f18 = 5;
    }
    return v0;
}
