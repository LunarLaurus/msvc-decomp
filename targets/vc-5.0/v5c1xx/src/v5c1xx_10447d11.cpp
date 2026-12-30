// 0x10447d11 MATCH flags=/O2 size=30
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_104ccb10;
int fn_10418959(int, int);

int fn_10447d11(S1 *a)
{
    return fn_10418959(g_104ccb10, a->f18 & 0xffffff);
}
