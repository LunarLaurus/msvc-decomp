// 0x10796ff2 MATCH flags=/O2 /Gr /Ow size=44
extern int g_107ab01c;
int fn_1079701e(int);
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int, int, int, int);

int fn_10796ff2(int p1, int p2, int p3, int p4)
{
    return LoadStringA(g_107ab01c, p1, p2, p3) ? fn_1079701e(p2) : 0;
}
