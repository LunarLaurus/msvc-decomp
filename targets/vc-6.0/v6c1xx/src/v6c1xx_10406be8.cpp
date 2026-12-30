// 0x10406be8 MATCH flags=/O2 size=58
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_104d121c;
extern int g_104d122c;
extern int g_104dd950;
int fn_1045529e(int, int, int);
extern "C" __declspec(dllimport) int _read(int, int, int);

int fn_10406be8(int p1)
{
    return g_104d121c->f0 != -2 ? _read(g_104d122c, p1, 0x7000) : fn_1045529e(g_104dd950, p1, 0x7000);
}
