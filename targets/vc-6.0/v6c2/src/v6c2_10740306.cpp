// 0x10740306 MATCH flags=/O2 /Gr /Ow /Zp1 size=37
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; S1 *f32; };
extern S1 *g_10799300;
extern S1 *g_107ac390;

void fn_10740306(S1 *a)
{
    S1 *v0;

    if (g_107ac390) {
        v0 = g_10799300;
        g_10799300 = a;
        v0->f32 = a;
        return;
    }
    g_107ac390 = a;
    g_10799300 = a;
}
