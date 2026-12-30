// 0x104492c1 MATCH flags=/O2 size=25
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_104c0980;
extern S1 *g_104cc220;

int fn_104492c1(void)
{
    return g_104c0980 == g_104cc220->f14;
}
