// 0x0048ba06 MATCH flags=/O2 /Gr /Ow size=122
extern int g_0048d018;
extern int g_00490b78;
extern int g_0049e680;
extern int g_0049e688;
extern int g_0049e68c;
extern int g_0049e690;
extern int g_0049e694;
extern "C" __declspec(dllimport) unsigned char __cdecl ILModRelease(int);
extern "C" __declspec(dllimport) int __cdecl ILStoreRelease(int);
extern "C" __declspec(dllimport) int __cdecl PDBClose(int);
extern "C" __declspec(dllimport) int __cdecl PDBCommit(int);
extern "C" __declspec(dllimport) int __cdecl StreamRelease(int);

void fn_0048ba06(void)
{
    int v2;

    if (g_0049e690 > 0) {
        for (v2 = 0; v2 < g_0049e690; v2++) {
            ILModRelease(((int *)g_0049e68c)[v2]);
        }
        ILStoreRelease(g_0049e688);
    }
    if (g_00490b78) {
        StreamRelease(g_0049e694);
        PDBCommit(g_0049e680);
    }
    PDBClose(g_0049e680);
}
