// 0x104806d3 MATCH flags=/O2 size=115
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; };
struct S2 { int f0; int unk4; int f8; int unkc; int unk10; S1 *f14; int f18; int f1c; int unk20; int f24; int f28; };
extern int g_104ba8f4;
extern S1 *g_104c0980;
extern S2 *g_104cc220;
extern int g_104cd52c;
int fn_1041d5f8(void);
extern "C" __declspec(dllimport) int _lseek(int, int, int);

void fn_104806d3(void)
{
    int v0;

    _lseek(g_104cc220->f0, 0, 0);
    g_104cc220->f8 = 0;
    g_104ba8f4 = 0;
    g_104cd52c = g_104cc220->f24;
    g_104c0980 = g_104cc220->f14;
    g_104cc220->f18 = 0;
    g_104cc220->f1c = 0;
    g_104cc220->f28 &= -3;
    g_104cc220->f28 &= -9;
    fn_1041d5f8();
    v0 = (int)g_104c0980--;
    ((S1 *)(v0 - 1))->f0 = 0xa;
}
