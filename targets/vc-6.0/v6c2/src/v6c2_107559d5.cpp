// 0x107559d5 OPEN flags=/O2 /Gr /Ow /Zp1 size=160
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int f34; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; short unk40; char f42; char unk43; char f44; };
extern int g_107990d4;
extern int g_107990d8;
extern int g_107a03a0;
extern int g_107a03a8;
extern int g_107a339c;
extern int g_107a33a8;
extern int g_107a33b0;
extern S2 *g_107ac1ac;
extern S2 *g_107ac1b0;
extern S1 *g_107ac380;
int fn_10753fe6(int, int, int);
int fn_10701193(void);
S2 *fn_107402cf(int, int, int);
int fn_10758192(S2 *);

S2 *fn_107559d5(void)
{
    S1 *v0;
    int v1;
    int v2;
    int v3;
    int v4;
    S2 *v5;
    S2 *v6;
    S2 *v7;
    S2 *v8;
    S2 *v9;
    S2 *v10;

    v0 = g_107ac380;
    v1 = v0->f34;
    v2 = (unsigned int)v1 >> 0x10;
    v3 = v2 & 1;
    v4 = v3 << 2;
    g_107990d8 = v4;
    g_107990d4 = fn_10753fe6(v4 + 12, 1, (int)&g_107a339c);
    if (!g_107ac1ac) {
        v5 = fn_107402cf((int)&g_107a03a8, (int)&g_107a33b0, fn_10701193());
        g_107ac1ac = v5;
        fn_10758192(v5);
        v6 = g_107ac1ac;
        v6->f42 = 0;
        v6->f44 = 0x11;
    }
    v7 = g_107ac1b0;
    if (v7) {
        v10 = v7;
    } else {
        v8 = fn_107402cf((int)&g_107a03a0, (int)&g_107a33a8, fn_10701193());
        g_107ac1b0 = v8;
        fn_10758192(v8);
        v9 = g_107ac1b0;
        v9->f42 = 0;
        v9->f44 = 0x12;
        v10 = v9;
    }
    return v10;
}
