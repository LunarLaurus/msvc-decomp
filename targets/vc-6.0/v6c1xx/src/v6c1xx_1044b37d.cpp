// 0x1044b37d MATCH flags=/O2 size=47
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_104c6660;
extern int g_104d1ba0;
int fn_1040682d(S1 *);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int);

void fn_1044b37d(void)
{
    S1 loc32;

    sprintf(&loc32, (int)&g_104c6660, g_104d1ba0++);
    fn_1040682d(&loc32);
}
