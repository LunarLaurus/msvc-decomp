// 0x1073b665 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern S1 *g_1079f168;

S1 *fn_1073b665(S1 *a)
{
    S1 *v0;

    v0 = g_1079f168;
    g_1079f168 = a;
    a->f8 = v0;
    return v0;
}
