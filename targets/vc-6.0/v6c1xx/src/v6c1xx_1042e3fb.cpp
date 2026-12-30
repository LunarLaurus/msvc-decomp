// 0x1042e3fb OPEN flags=/O2 size=163
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern char g_104bc2ac[];
extern int g_104d1254[];
extern int g_104d1280[];
extern unsigned int g_104d12c4[];
extern int g_104d1308[];
extern int g_104d134c[];

unsigned int fn_1042e3fb(unsigned short p1)
{
    char v0;

    return p1 & 0x40 ? 3 : 0x30 & p1 ? p1 & 0x20 ? g_104d1254[g_104bc2ac[p1 & 0xf]] : (p1 & 0xfff) == 0x10 ? 0x20 : ((p1 & 0x1f) == 0x13) || (((v0 = g_104bc2ac[p1 & 0xf]) == 1) && !(p1 & 0x3000)) ? p1 & 0x2000 ? g_104d1280[g_104bc2ac[p1 & 0xf]] : g_104d12c4[g_104bc2ac[p1 & 0xf]] : p1 & 0x2000 ? g_104d1308[v0] : g_104d134c[v0] : 0;
}
