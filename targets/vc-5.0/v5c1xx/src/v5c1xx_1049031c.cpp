// 0x1049031c MATCH flags=/O2 size=74
extern int g_104cd5c0;
extern int g_104cd7dc;
int fn_104902d2(void);
int fn_10490367(int);
int fn_1049038d(int, int);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void fn_1049031c(void)
{
    if (g_104cd5c0 != 8) {
        if (g_104cd5c0 == 6) {
            return;
        }
        fn_10490367(6);
        fn_104902d2();
    }
    if (g_104cd7dc) {
        ReleaseSemaphore(g_104cd7dc, 1, 0);
    }
    Sleep(0);
    fn_1049038d(0x8000, 1);
}
