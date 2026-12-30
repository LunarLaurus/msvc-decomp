// 0x104253ff MATCH flags=/O2 size=18
struct S1;
struct S1 { int unk0; S1 *f4; };
extern S1 *g_104e33cc;

void fn_104253ff(void)
{
    S1 *v0;

    v0 = g_104e33cc;
    if (v0) {
        g_104e33cc = v0->f4;
    }
}
