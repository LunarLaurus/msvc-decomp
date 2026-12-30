// 0x1047370c MATCH flags=/O2 size=38
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_104caa80;
int fn_1040682d(S1 *);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int);

int fn_1047370c(int p1)
{
    S1 loc32;

    sprintf(&loc32, (int)&g_104caa80, p1);
    return fn_1040682d(&loc32);
}
