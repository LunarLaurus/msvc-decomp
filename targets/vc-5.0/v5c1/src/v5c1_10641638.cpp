// 0x10641638 MATCH flags=/O2 size=53
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_10662ae0;
extern int g_1065e9d0;
int fn_10611c67(S1 *);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int);

int fn_10641638(void)
{
    S1 loc32;

    sprintf(&loc32, (int)&g_10662ae0, g_1065e9d0++);
    return fn_10611c67(&loc32);
}
