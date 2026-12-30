// 0x0041f567 OPEN flags=/O2 /Gr /Ow /Zp1 size=37
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { S1 *f0; S2 *f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; short unk30; int f32; };
extern int g_00497cac;
int fn_0044a6e4(int);

void fn_0041f567(S1 *a)
{
    S1 *v0;
    S1 *v1;

    if (g_00497cac) {
        v0 = a;
        while (v0) {
            fn_0044a6e4(v0->f4->f32);
            v1 = v0->f0;
            v0 = v1;
        }
    }
}
