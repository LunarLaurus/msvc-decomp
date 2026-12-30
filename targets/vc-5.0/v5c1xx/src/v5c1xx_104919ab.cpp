// 0x104919ab MATCH flags=/O2 size=65
struct S1;
struct S1 { int f0; };
extern int g_104d06b8;
extern int g_104cd5c0;
int fn_10491a95(int, int, int, int, int);
extern "C" __declspec(dllimport) S1 *_errno(void);

int fn_104919ab(int p1, int p2, int p3)
{
    if ((g_104cd5c0 != 7) && (g_104cd5c0 != 6)) {
        if (p3 == 0) {
            p3 = (int)&g_104d06b8;
        }
        return fn_10491a95(p1, p2, p3, 0x65, _errno()->f0);
    }
    return 0;
}
