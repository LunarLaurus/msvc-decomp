// 0x00430ae9 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern S1 *g_00493118;

S1 *fn_00430ae9(S1 *a)
{
    S1 *v0;

    v0 = g_00493118;
    g_00493118 = a;
    a->f8 = v0;
    return v0;
}
