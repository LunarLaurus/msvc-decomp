// 0x104455b6 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104bc0a4;
extern char g_104d1008[];
extern char g_104d1108[];
extern "C" __declspec(dllimport) int _setmbcp(int);

unsigned char fn_104455b6(void)
{
    int v2;

    _setmbcp(-4);
    v2 = 0;
    do {
        if (((char *)(v2 & 0xff))[g_104bc0a4 + 1] & 4) {
            g_104d1008[v2] = 0x23;
            g_104d1108[v2] |= -0x80;
            goto L104455de;
        }
L104455de:
        ;
    } while (++v2 < 256);
    return v2;
}
