// 0x10628c04 MATCH flags=/O2 size=24
extern int g_1065d224;
extern "C" __declspec(dllimport) int _lseek(int, int, int);

int fn_10628c04(int p1)
{
    return _lseek(g_1065d224, p1, 0);
}
