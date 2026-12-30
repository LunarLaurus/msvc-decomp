// 0x104013c5 MATCH flags=/O2 size=55
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; char f14; int fn_104013c5(void); };
struct S2 { int fn_10409bd5(void); };
extern S2 *g_104d1534;
extern int g_104dd820;
extern int g_104dd850[];

int S1::fn_104013c5(void)
{
    int v0;

    if (this->f14) {
        g_104d1534->fn_10409bd5();
    }
    v0 = g_104dd820;
    this->fc = g_104dd850[v0];
    g_104dd850[g_104dd820] = 0;
    return v0;
}
