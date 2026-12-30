// 0x106424f2 MATCH flags=/O2 size=64
struct S1;
struct S1 { int f0; };
extern int g_10652218;
extern int g_1065df98;
int fn_106425d7(int, int, int, int, int);
extern "C" __declspec(dllimport) S1 *_errno(void);

int fn_106424f2(int p1, int p2, int p3)
{
    if ((g_1065df98 != 7) && (g_1065df98 != 6)) {
        if (p3 == 0) {
            p3 = (int)&g_10652218;
        }
        return fn_106425d7(p1, p2, p3, 0x65, _errno()->f0);
    }
    return 0;
}
