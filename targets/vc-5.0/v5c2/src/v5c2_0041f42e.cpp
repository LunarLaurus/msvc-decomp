// 0x0041f42e MATCH flags=/O2 /Gr /Ow /Zp1 size=37
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; S1 *f32; };
extern S1 *g_00497db8;
extern S1 *g_00497dd0;

void fn_0041f42e(S1 *a)
{
    S1 *v0;

    if (g_00497dd0) {
        v0 = g_00497db8;
        g_00497db8 = a;
        v0->f32 = a;
        return;
    }
    g_00497dd0 = a;
    g_00497db8 = a;
}
