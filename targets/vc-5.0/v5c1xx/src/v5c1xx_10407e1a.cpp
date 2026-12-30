// 0x10407e1a MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int f14; int fn_10407e1a(void); };
struct S2 { int fn_1040fdf6(void); };
extern int g_104bf4b4[];
extern int g_104bf6f4;
extern S2 *g_104cc528;

int S1::fn_10407e1a(void)
{
    int v0;

    if (this->f14) {
        g_104cc528->fn_1040fdf6();
    }
    v0 = g_104bf6f4;
    this->fc = g_104bf4b4[v0];
    g_104bf4b4[g_104bf6f4] = 0;
    return v0;
}
