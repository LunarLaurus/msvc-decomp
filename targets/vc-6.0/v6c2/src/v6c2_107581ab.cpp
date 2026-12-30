// 0x107581ab MATCH flags=/O2 /Gr /Ow size=32
extern int g_107ac370;
extern int g_107ae274;
int fn_10741c49(int);
extern "C" __declspec(dllimport) int __cdecl fclose(int);

void fn_107581ab(void)
{
    g_107ae274 = g_107ac370;
    fn_10741c49(0);
    fclose(g_107ac370);
}
