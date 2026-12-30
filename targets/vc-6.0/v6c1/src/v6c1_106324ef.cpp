// 0x106324ef MATCH flags=/O2 size=30
extern int g_1065d3c0;
extern int g_10669258;
extern "C" __declspec(dllimport) int fseek(int, int, int);

int fn_106324ef(void)
{
    return !fseek(g_10669258, g_1065d3c0, 0);
}
