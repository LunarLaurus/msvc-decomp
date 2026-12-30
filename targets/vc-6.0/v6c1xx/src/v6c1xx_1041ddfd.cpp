// 0x1041ddfd MATCH flags=/O2 size=47
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; };
extern int g_104bcbd8;
extern int g_104d1ba0;
int fn_1040682d(S1 *);
extern "C" __declspec(dllimport) int sprintf(S1 *, int, int);

int fn_1041ddfd(void)
{
    S1 loc32;

    sprintf(&loc32, (int)&g_104bcbd8, g_104d1ba0++);
    return fn_1040682d(&loc32);
}
