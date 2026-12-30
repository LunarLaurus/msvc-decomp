// 0x10634e63 MATCH flags=/O2 size=47
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_1065a3f8;
extern int g_1065d9f0;
int fn_1060ac25(S1 *);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int);

int fn_10634e63(void)
{
    S1 loc32;

    sprintf(&loc32, (int)&g_1065a3f8, g_1065d9f0++);
    return fn_1060ac25(&loc32);
}
