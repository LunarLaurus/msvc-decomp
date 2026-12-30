// 0x1048086f MATCH flags=/O2 size=15
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };
extern S1 *g_104cc220;

int fn_1048086f(void)
{
    return (g_104cc220->f28 << 0x1e) >> 0x1f;
}
