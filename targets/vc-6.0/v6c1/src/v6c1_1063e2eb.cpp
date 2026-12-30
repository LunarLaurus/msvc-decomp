// 0x1063e2eb MATCH flags=/O2 size=70
extern int g_1065df98;
extern int g_1065e124;
int fn_1063e2a4(void);
int fn_1063e332(int);
int fn_1063e362(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void fn_1063e2eb(void)
{
    if (g_1065df98 != 8) {
        if (g_1065df98 == 6) {
            return;
        }
        fn_1063e332(6);
        fn_1063e2a4();
    }
    if (g_1065e124) {
        ReleaseSemaphore(g_1065e124, 1, 0);
    }
    Sleep(0);
    fn_1063e362(0x8000);
}
