// 0x1043cd8f MATCH flags=/O2 size=71
struct S1;
struct S2;
struct S1 { int unk0; S1 *f4; int unk8; S1 *fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; S1 *f2c; };
struct S2 { S1 *fn_10423b53(int, int); };
extern S1 *g_104ba8f0;
extern unsigned int g_104bf6f8;
extern S1 *g_104cc220;
extern int g_104cc22c;
extern S2 *g_104cc528;

S1 *fn_1043cd8f(void)
{
    int v52;
    S1 *v79;
    S1 *v0;
    int v5;
    S1 *v7;
    v0 = g_104cc528->fn_10423b53(g_104bf6f8, 0);
    g_104ba8f0 = v0;
    v52 = g_104cc22c;
    if (v52 < 0) {
        return v0;
    }
    v7 = g_104cc220;
    if (g_104cc22c < 0) {
        return v7;
    }
    v5 = g_104cc22c + 1;
    do {
        v5--;
        v7->fc = g_104ba8f0;
        v79 = g_104ba8f0;
        v7->f4 = v79;
        v7 = v7->f2c;
    } while (v5);
    return v7;
}
