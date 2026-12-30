// 0x004587cc OPEN flags=/O2 /Gr /Ow /Zp1 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; char f30; char unk31; short unk32; int unk34; int unk38; short unk3c; char f3e; };
extern S1 *g_00499b00;
S1 *fn_0041a565(void);

S1 *fn_004587cc(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;

    v0 = g_00499b00;
    if (v0) {
        v2 = v0;
    } else {
        v1 = fn_0041a565();
        v1->f30 = 0x55;
        g_00499b00 = v1;
        v1->f3e = 1;
        v2 = v1;
    }
    return v2;
}
