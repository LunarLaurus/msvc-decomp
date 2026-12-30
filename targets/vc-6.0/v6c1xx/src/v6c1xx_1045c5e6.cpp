// 0x1045c5e6 MATCH flags=/O2 size=24
extern int g_104d122c;
extern "C" __declspec(dllimport) int _lseek(int, int, int);

int fn_1045c5e6(int p1)
{
    return _lseek(g_104d122c, p1, 0);
}
