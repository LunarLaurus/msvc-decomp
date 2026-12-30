// 0x00489344 MATCH flags=/O2 /Gr /Ow size=84
extern int g_0049b7c6;
extern int g_0049dde8;
extern int g_0049de14;
extern char g_0049e69c;
int fn_004891e4(int);
extern "C" __declspec(dllimport) int __cdecl printf(int, ...);

int fn_00489344(int p1)
{
    if (p1) {
        fn_004891e4(0x38);
        g_0049dde8 += printf((int)&g_0049de14, g_0049e69c);
    } else {
        g_0049dde8 += printf((int)&g_0049b7c6);
    }
    return 0;
}
