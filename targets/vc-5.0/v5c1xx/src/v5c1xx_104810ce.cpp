// 0x104810ce MATCH flags=/O2 size=24
struct S1;
struct S1 { int unk0; int unk4; int unk8; int fc; };
extern S1 *g_104ba8f0;

S1 *fn_104810ce(void)
{
    S1 *v0;

    v0 = g_104ba8f0;
    v0->fc = (v0->fc & 0xffffff) | 0x1000000;
    return v0;
}
