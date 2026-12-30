// 0x00489398 MATCH flags=/O2 /Gr /Ow size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { unsigned char f0; };
extern int g_0049b804;
extern int g_0049dde8;
S2 *fn_00459cfd(int, int);
int fn_00489344(int);
extern "C" __declspec(dllimport) int __cdecl printf(int, S2 *);

int fn_00489398(S1 *p1, int p2)
{
    S2 *v0;

    if ((v0 = fn_00459cfd(p1->f18, 0))->f0) {
        p2 = fn_00489344(p2);
        g_0049dde8 += printf((int)&g_0049b804, v0);
    }
    return p2;
}
