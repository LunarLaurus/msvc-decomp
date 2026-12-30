// 0x106438e4 MATCH flags=/O2 size=74
extern int g_1065f3d8;
extern int g_1065f52c;
int fn_1064389a(void);
int fn_1064392f(int);
int fn_10643955(int, int);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(int, int, int);
extern "C" __declspec(dllimport) int __stdcall Sleep(int);

void fn_106438e4(void)
{
    if (g_1065f3d8 != 8) {
        if (g_1065f3d8 == 6) {
            return;
        }
        fn_1064392f(6);
        fn_1064389a();
    }
    if (g_1065f52c) {
        ReleaseSemaphore(g_1065f52c, 1, 0);
    }
    Sleep(0);
    fn_10643955(0x8000, 1);
}
