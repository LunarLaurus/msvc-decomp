// 0x10439394 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_104c90c4;
extern char g_104cc008[];
extern char g_104cc108[];
extern "C" __declspec(dllimport) int _setmbcp(int);

int fn_10439394(void)
{
    int v0;

    _setmbcp(-4);
    v0 = 0;
    do {
        if (((char *)(0xff & v0))[g_104c90c4 + 1] & 4) {
            g_104cc008[v0] = 0x23;
            g_104cc108[v0] |= -0x80;
            goto L10612e0d;
        }
L10612e0d:
        v0++;
    } while (v0 < 256);
    return v0;
}
