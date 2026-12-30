// 0x107974dd MATCH flags=/O2 /Gr /Ow size=117
extern int g_0048d018;
extern int g_107ac064;
extern int g_107ae450;
extern int g_107ae458;
extern int g_107ae45c;
extern int g_107ae460;
extern int g_107ae464;
extern "C" __declspec(dllimport) unsigned char __cdecl ILModRelease(int);
extern "C" __declspec(dllimport) int __cdecl ILStoreRelease(int);
extern "C" __declspec(dllimport) int __cdecl PDBClose(int);
extern "C" __declspec(dllimport) int __cdecl PDBCommit(int);
extern "C" __declspec(dllimport) int __cdecl StreamRelease(int);

void fn_107974dd(void)
{
    int v2;

    if (g_107ae460 > 0) {
        for (v2 = 0; v2 < g_107ae460; v2++) {
            ILModRelease(((int *)g_107ae45c)[v2]);
        }
        ILStoreRelease(g_107ae458);
    }
    if (g_107ac064) {
        StreamRelease(g_107ae464);
        PDBCommit(g_107ae450);
    }
    PDBClose(g_107ae450);
}
