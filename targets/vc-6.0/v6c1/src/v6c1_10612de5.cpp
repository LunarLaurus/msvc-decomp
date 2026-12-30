// 0x10612de5 OPEN flags=/O2 size=50
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern unsigned int g_10652094;
extern char g_1065d008[];
extern char g_1065d108[];
extern "C" __declspec(dllimport) int _setmbcp(int);

int fn_10612de5(void)
{
    int v0;

    _setmbcp(-4);
    v0 = 0;
    do {
        if (((char *)(0xff & v0))[g_10652094 + 1] & 4) {
            g_1065d008[v0] = 0x23;
            g_1065d108[v0] |= -0x80;
            goto L10612e0d;
        }
L10612e0d:
        v0++;
    } while (v0 < 256);
    return v0;
}
