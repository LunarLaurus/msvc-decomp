// 0x1042e52a OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104cb028;
extern "C" __declspec(dllimport) int __stdcall DisableThreadLibraryCalls(int);

int __stdcall fn_1042e52a(int p1, int p2, int p3)
{
    g_104cb028 = p1;
    if (p2 == 1) {
        DisableThreadLibraryCalls(p1);
    }
    return 1;
}
