// 0x004532d0 MATCH flags=/O2 /Gr /Ow size=42
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int f28; };
struct S2 { int f0; int f4; S2 *f8; };
extern S2 *g_004973b8;
S2 *fn_00401000(int, int);

S2 *fn_004532d0(S1 *a)
{
    S2 *v0;

    v0 = fn_00401000(0, 0xc);
    v0->f0 = a->f28;
    v0->f4 = a->f18;
    v0->f8 = g_004973b8;
    g_004973b8 = v0;
    return v0;
}
