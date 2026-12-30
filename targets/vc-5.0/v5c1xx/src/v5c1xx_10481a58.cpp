// 0x10481a58 MATCH flags=/O2 size=115
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[256]; };
struct S2 { int f0; int unk4[408]; };
extern int g_104d9f14;
int fn_10433ed7(S2 *, int, int, S1 *, int);
int fn_104809f9(S2 *);
int fn_104918ba(int);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int, int);

char fn_10481a58(int p1, int p2)
{
    S1 loc2664;
    S2 loc1636;

    if (p1 > 1024) {
        p1 = 0x400;
    }
    sprintf(&loc2664, (int)&g_104d9f14, p1, 0x20);
    fn_10433ed7(&loc1636, fn_104918ba(0x198), 0x664, &loc2664, p2);
    return fn_104809f9(&loc1636);
}
