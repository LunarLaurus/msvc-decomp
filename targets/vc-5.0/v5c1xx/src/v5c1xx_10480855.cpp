// 0x10480855 MATCH flags=/O2 size=26
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int f18; };
extern S1 *g_104cc220;
int fn_10480acd(void);

int fn_10480855(void)
{
    return (g_104cc220->f14 + g_104cc220->f18) - fn_10480acd();
}
