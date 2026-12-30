// 0x1070d581 OPEN flags=/O2 /Gr /Ow /Zp1 size=154
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { S1 *f0; int f4; short f8; short unka; int fc; S2 *f10; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S1 *f18; int unk1c; int unk20; int unk24; int unk28; S2 *f2c; };
extern S2 *g_10799470;
extern S1 *g_1079947c[];
extern int g_10799648;
extern int g_107ac530;
S1 *fn_10701011(int, int);
S2 *fn_1070d61b(int);
int fn_1070d63b(void);

S1 *fn_1070d581(int a, int b, short c)
{
    S1 *v0;
    int v1;
    S2 *v2;

    v0 = fn_10701011(0xe, 0x14);
    if (b != 0x17d) {
        v1 = c & 0xffff;
    } else {
        v1 = 0x8000;
    }
    v2 = fn_1070d61b(v1);
    v0->f10 = v2;
    v0->f4 = b;
    v2->f18 = v0;
    v0->f8 = c;
    v0->fc = fn_1070d63b();
    v0->f0 = g_1079947c[a];
    g_1079947c[a] = v0;
    g_107ac530++;
    if (b == 0x14c) {
        v2->f2c = g_10799470;
        g_10799470 = v2;
        g_10799648++;
    }
    return v0;
}
