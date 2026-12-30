// 0x10750132 MATCH flags=/O2 /Gr /Ow size=33
extern int g_107ab01c;
extern "C" __declspec(dllimport) int __stdcall DisableThreadLibraryCalls(int);

int fn_10750132(int p1, int p2, int p3, int p4, int p5)
{
    g_107ab01c = p3;
    if (p4 == 1) {
        DisableThreadLibraryCalls(p3);
    }
    return 1;
}
