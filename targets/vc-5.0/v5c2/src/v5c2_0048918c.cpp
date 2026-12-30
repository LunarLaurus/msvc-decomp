// 0x0048918c MATCH flags=/O2 /Gr /Ow size=34
extern int g_0049dde8;
int fn_0041fd9e(int);
extern "C" __declspec(dllimport) int __cdecl printf(int);

void fn_0048918c(int p1)
{
    if (p1) {
        g_0049dde8 += printf(fn_0041fd9e(p1));
    }
}
