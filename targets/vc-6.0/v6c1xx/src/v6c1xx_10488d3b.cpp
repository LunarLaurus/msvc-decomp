// 0x10488d3b MATCH flags=/O2 size=64
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_104bc264;
extern int g_104d2188;
int fn_10488e20(int, int, int, int, int);
extern "C" __declspec(dllimport) S1 *_errno(void);

int fn_10488d3b(int p1, int p2, int p3)
{
    if ((g_104d2188 == 7) || (g_104d2188 == 6)) {
        return 0;
    }
    if (p3 == 0) {
        p3 = (int)&g_104bc264;
    }
    return fn_10488e20(p1, p2, p3, 0x65, _errno()->f0);
}
