// 0x00457097 MATCH flags=/O2 /Gr /Ow size=15
struct S1;
struct S1 { int unk0; int unk4; S1 *f8; };
extern S1 *g_00499bbc;

S1 *fn_00457097(void)
{
    S1 *v0;

    v0 = g_00499bbc;
    g_00499bbc = v0->f8;
    return v0;
}
