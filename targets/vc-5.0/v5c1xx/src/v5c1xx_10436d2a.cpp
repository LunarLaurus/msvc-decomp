// 0x10436d2a MATCH flags=/O2 size=53
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_104d5aec;
extern int g_104ccb68;
int fn_10406608(S1 *);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int);

int fn_10436d2a(void)
{
    S1 loc32;

    sprintf(&loc32, (int)&g_104d5aec, g_104ccb68++);
    return fn_10406608(&loc32);
}
