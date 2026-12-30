// 0x1061218e OPEN flags=/O2 size=35
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_1065c040;
extern "C" __declspec(dllimport) int __stdcall DisableThreadLibraryCalls(int);

int __stdcall fn_1061218e(int p1, int p2, int p3)
{
    g_1065c040 = p1;
    if (p2 == 1) {
        DisableThreadLibraryCalls(p1);
    }
    return 1;
}
