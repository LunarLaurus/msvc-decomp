// 0x1048e33d MATCH flags=/O2 size=61
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[97]; int f184; int fn_1048e33d(S2 *, int, int); };
struct S2 { int fn_1048cf89(int); };
extern int g_104caecc;
int fn_10473ce4(int);
extern "C" __declspec(dllimport) int _snprintf(int, int, int, int);

int S1::fn_1048e33d(S2 *p1, int p2, int p3)
{
    _snprintf(p2, p3, (int)&g_104caecc, fn_10473ce4(p1->fn_1048cf89(this->f184)));
    ((char *)p2)[p3 - 1] = 0;
    return p2;
}
