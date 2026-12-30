// 0x10444b0e MATCH flags=/O2 size=24
extern int g_104c4f0c;
extern int g_104e26f0;
extern char g_104e26f4;
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int);

int fn_10444b0e(void)
{
    int v0;

    g_104e26f4 = 1;
    v0 = GetModuleHandleA((int)&g_104c4f0c);
    g_104e26f0 = v0;
    return v0;
}
