// 0x1063d989 MATCH flags=/O2 size=115
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[256]; };
struct S2 { int f0; int unk4[408]; };
extern int g_10661120;
int fn_10622f08(S2 *, int, int, S1 *, int);
int fn_10624f6a(S2 *);
int fn_10625eef(int);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int, int);

int fn_1063d989(int p1, int p2)
{
    S1 loc2664;
    S2 loc1636;

    if (p1 > 1024) {
        p1 = 0x400;
    }
    sprintf(&loc2664, (int)&g_10661120, p1, 0x20);
    fn_10622f08(&loc1636, fn_10625eef(0x198), 0x664, &loc2664, p2);
    return fn_10624f6a(&loc1636);
}
