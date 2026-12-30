// 0x1043fbdd MATCH flags=/O2 size=63
extern int g_104e6330;
extern int g_104e639c;
int fn_1040110a(int);
extern "C" __declspec(dllimport) int __stdcall DisableThreadLibraryCalls(int);

int __stdcall fn_1043fbdd(int p1, int p2, int p3)
{
    g_104e639c = p1;
    if (p2 == 1) {
        DisableThreadLibraryCalls(p1);
        return 1;
    }
    if (p2 == 0) {
        if (!g_104e6330) {
            return 1;
        }
        fn_1040110a(g_104e6330);
    }
    return 1;
}
