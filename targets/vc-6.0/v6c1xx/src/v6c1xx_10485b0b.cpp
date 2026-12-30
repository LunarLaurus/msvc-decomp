// 0x10485b0b MATCH flags=/O2 size=70
extern int g_104d2188;
extern int g_104d23d4;
int fn_10485ac4(void);
int fn_10485b52(int);
int fn_10485b82(int);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void fn_10485b0b(void)
{
    if (g_104d2188 != 8) {
        if (g_104d2188 == 6) {
            return;
        }
        fn_10485b52(6);
        fn_10485ac4();
    }
    if (g_104d23d4) {
        ReleaseSemaphore(g_104d23d4, 1, 0);
    }
    Sleep(0);
    fn_10485b82(0x8000);
}
