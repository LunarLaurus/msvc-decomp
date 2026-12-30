// 0x0043ad99 MATCH flags=/O2 /Gr /Ow size=13
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_00497420;

S2 *fn_0043ad99(S1 *a)
{
    S2 *v0;

    v0 = a->f10;
    g_00497420 = v0->f20;
    return v0;
}
