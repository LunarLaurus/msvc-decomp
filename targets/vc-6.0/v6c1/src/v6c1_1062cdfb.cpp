// 0x1062cdfb MATCH flags=/O2 size=109
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[256]; };
struct S2 { int f0; int unk4[408]; };
extern int g_1065a168;
int fn_1061e1e2(S2 *, int, int, S1 *, int);
int fn_1061c389(S2 *);
int fn_10626229(int);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int, int);

int fn_1062cdfb(int p1, int p2)
{
    S1 loc2664;
    S2 loc1636;

    if (p1 > 1024) {
        p1 = 0x400;
    }
    sprintf(&loc2664, (int)&g_1065a168, p1, 0x20);
    fn_1061e1e2(&loc1636, fn_10626229(0x198), 0x664, &loc2664, p2);
    return fn_1061c389(&loc1636);
}
