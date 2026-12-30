// 0x1063c3e2 MATCH flags=/O2 size=115
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int f0; int unk4; int f8; int unkc; int unk10; S1 *f14; int f18; int f1c; int unk20; int f24; unsigned int f28_0 : 1; unsigned int f28_1 : 1; unsigned int f28_2 : 1; unsigned int f28_3 : 1; unsigned int f28_4 : 28; };
extern int g_106518bc;
extern S1 *g_10654f30;
extern S2 *g_1065e218;
extern int g_1065f350;
int fn_106029f9(void);
extern "C" __declspec(dllimport) int _lseek(int, int, int);

void fn_1063c3e2(void)
{
    S1 *v0;

    _lseek(g_1065e218->f0, 0, 0);
    g_1065e218->f8 = 0;
    g_106518bc = 0;
    g_1065f350 = g_1065e218->f24;
    g_10654f30 = g_1065e218->f14;
    g_1065e218->f18 = 0;
    g_1065e218->f1c = 0;
    g_1065e218->f28_1 = 0;
    g_1065e218->f28_3 = 0;
    fn_106029f9();
    v0 = g_10654f30--;
    ((S1 *)(v0 - 1))->f0 = 0xa;
}
