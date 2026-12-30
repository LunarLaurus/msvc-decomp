// 0x10646189 MATCH flags=/O2 size=65
struct S1;
struct S1 { int f0; };
extern int g_106601c1;
extern int g_1065f3d8;
int fn_10646273(int, int, int, int, int);
extern "C" __declspec(dllimport) S1 *_errno(void);

int fn_10646189(int p1, int p2, int p3)
{
    if ((g_1065f3d8 != 7) && (g_1065f3d8 != 6)) {
        if (p3 == 0) {
            p3 = (int)&g_106601c1;
        }
        return fn_10646273(p1, p2, p3, 0x65, _errno()->f0);
    }
    return 0;
}
