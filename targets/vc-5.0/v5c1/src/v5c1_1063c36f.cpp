// 0x1063c36f MATCH flags=/O2 size=15
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };
extern S1 *g_1065e218;

int fn_1063c36f(void)
{
    return (g_1065e218->f28 << 0x1f) >> 0x1f;
}
