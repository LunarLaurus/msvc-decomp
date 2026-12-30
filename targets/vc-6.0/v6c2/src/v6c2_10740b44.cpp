// 0x10740b44 MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; };
struct S2 { S2 *f0; S1 *f4; };
extern S2 *g_10799680[];
S2 *fn_10701011(int, int);

S2 *fn_10740b44(S1 *a)
{
    S2 *v0;
    int v1;
    int v2;
    S2 *v3;

    v0 = fn_10701011(7, 8);
    v1 = a->f28;
    v0->f4 = a;
    v2 = v1 & 0xf;
    v3 = g_10799680[v2];
    g_10799680[v2] = v0;
    v0->f0 = v3;
    return v0;
}
