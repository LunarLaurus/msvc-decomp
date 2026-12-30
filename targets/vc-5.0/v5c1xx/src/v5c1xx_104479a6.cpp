// 0x104479a6 MATCH flags=/O2 size=29
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; };
extern int g_104cc5d4;
int fn_10418959(int, int);

void fn_104479a6(S1 *a)
{
    int v96;
    v96 = g_104cc5d4;
    fn_10418959(v96, a->f18 & 0xffffff);
}
