// 0x104615d5 MATCH flags=/O2 size=109
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[256]; };
struct S2 { int f0; int unk4[408]; };
extern int g_104ca680;
int fn_1043ccb8(S2 *, int, int, S1 *, int);
int fn_104554b0(S2 *);
int fn_10488c71(int);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int, int);

char fn_104615d5(int p1, int p2)
{
    S1 loc2664;
    S2 loc1636;

    if (p1 > 1024) {
        p1 = 0x400;
    }
    sprintf(&loc2664, (int)&g_104ca680, p1, 0x20);
    fn_1043ccb8(&loc1636, fn_10488c71(0x198), 0x664, &loc2664, p2);
    return fn_104554b0(&loc1636);
}
