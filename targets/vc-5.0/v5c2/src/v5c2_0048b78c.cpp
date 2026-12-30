// 0x0048b78c MATCH flags=/O2 /Gr /Ow size=46
int fn_0048b7ba(int);
extern "C" __declspec(dllimport) int __stdcall GetModuleHandleA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall LoadStringA(int);

int fn_0048b78c(int p1, int p2, int p3, int p4)
{
    return LoadStringA(GetModuleHandleA(0, p1, p2, p3)) ? fn_0048b7ba(p2) : 0;
}
