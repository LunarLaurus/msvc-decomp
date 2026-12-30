// 0x1046cfd5 OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104c0800;
extern int g_104c0804;
extern int g_104c0808;
int fn_10488c71(int);

int fn_1046cfd5(int p1)
{
    switch (p1 & 0xff) {
    case 0:
        return fn_10488c71(0x150);
    case 1:
        return g_104c0800;
    case 2:
        return g_104c0804;
    case 3:
        return g_104c0808;
    default:
        return 0;
    }
    return g_104c0808;
}
