// 0x10744928 MATCH flags=/O2 /Gr /Ow size=13
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_1079f0ec;

S2 *fn_10744928(S1 *a)
{
    S2 *v0;

    v0 = a->f10;
    g_1079f0ec = v0->f20;
    return v0;
}
