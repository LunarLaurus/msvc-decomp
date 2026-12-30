// 0x0048a44a OPEN flags=/O2 /Gr /Ow size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_0048d098;
extern int g_00490bf4;
extern int g_0049dde4;
extern int g_0049dde8;
extern int g_0049dfa8;
extern int g_0049e28c;
extern int g_0049e4b4;
int fn_00488e81(int);
extern "C" __declspec(dllimport) int __cdecl printf(int, ...);

int fn_0048a44a(void)
{
    if (g_0049e4b4 == g_00490bf4) {
        return 0;
    }
    g_0049e4b4 = g_00490bf4;
    printf((int)&g_0049dfa8, g_00490bf4);
    g_0049dde8 = 0;
    printf((int)&g_0049dde4);
    if (g_0049e28c) {
        fn_00488e81(g_00490bf4);
    }
    return 1;
}
