// 0x10495b0f MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[97]; int f184; int fn_10495b0f(S2 *, int, int); };
struct S2 { int fn_1049493f(int); };
extern int g_104db568;
int fn_1048b652(int);
extern "C" __declspec(dllimport) int _snprintf(int, int, int, int);

int S1::fn_10495b0f(S2 *p1, int p2, int p3)
{
    _snprintf(p2, p3, (int)&g_104db568, fn_1048b652(p1->fn_1049493f(this->f184)));
    ((char *)p2)[p3 - 1] = 0;
    return p2;
}
