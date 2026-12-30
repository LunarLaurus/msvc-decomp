// 0x10603fc7 OPEN flags=/O2 size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S1 { int f0; };
extern S1 *g_1065d214;
extern int g_1065d224;
extern int g_106688b4;
int fn_10633783(int, int, int);
extern "C" __declspec(dllimport) int _read(int, int, int);

int fn_10603fc7(int p1)
{
    return g_1065d214->f0 != -2 ? _read(g_1065d224, p1, 0x7000) : fn_10633783(g_106688b4, p1, 0x7000);
}
