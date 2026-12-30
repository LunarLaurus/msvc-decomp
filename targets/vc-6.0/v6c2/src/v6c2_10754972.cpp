// 0x10754972 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern S1 *g_1079bd88;

S1 *fn_10754972(void)
{
    S1 *v0;

    v0 = g_1079bd88;
    g_1079bd88 = v0->f8;
    return v0;
}
