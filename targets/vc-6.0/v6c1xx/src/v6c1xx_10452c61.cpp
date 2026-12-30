// 0x10452c61 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
extern char g_104de338;

int fn_10452c61(int a, unsigned int b)
{

    return (g_104de338) ? 1 : (!(((a ^ b)) & 0x18)) ? (!((b) & 7)) ? 1 : !(((a ^ b)) & 7) : 0;
}
