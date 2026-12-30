// 0x0040ec57 MATCH flags=/O2 /Gr /Ow size=26
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; S1 *f2c; };
extern S1 *g_00493238[];

int fn_0040ec57(S1 *a)
{
    int v0;
    int v1;
    S1 *v2;

    v0 = a->f1c;
    v1 = v0 & 0x3ff;
    v2 = g_00493238[v1];
    g_00493238[v1] = a;
    a->f2c = v2;
    return v1;
}
