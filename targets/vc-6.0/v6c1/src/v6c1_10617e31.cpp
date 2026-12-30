// 0x10617e31 MATCH flags=/O2 size=63
extern int g_1066eaf4;
extern int g_1066eb14;
int fn_10620854(int);
extern "C" __declspec(dllimport) int __stdcall DisableThreadLibraryCalls(int);

int __stdcall fn_10617e31(int p1, int p2, int p3)
{
    g_1066eaf4 = p1;
    if (p2 == 1) {
        DisableThreadLibraryCalls(p1);
        return 1;
    }
    if (p2 == 0) {
        if (!g_1066eb14) {
            return 1;
        }
        fn_10620854(g_1066eb14);
    }
    return 1;
}
