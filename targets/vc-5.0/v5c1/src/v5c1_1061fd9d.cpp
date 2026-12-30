// 0x1061fd9d MATCH flags=/O2 size=30
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
extern int g_1065e9a8;
int fn_1061fcc4(int, int);

int fn_1061fd9d(S1 *a)
{
    return fn_1061fcc4(g_1065e9a8, a->f18 & 0xffffff);
}
