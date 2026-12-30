// 0x1043bb5b OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int f8; short fc; short unke; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int f30; int f34; };
struct S2 { int fn_10406c22(void); };
extern S1 *g_104e45b0;
extern int g_104e45b4;
int fn_104067c4(int, int);

S1 *fn_1043bb5b(int p1, int p2, int p3, int p4)
{
    S1 *v0;

    v0 = g_104e45b0;
    g_104e45b0 = (S1 *)((int)g_104e45b0 + 0x44);
    if ((unsigned int)(S1 *)((int)v0 + 0x44) > g_104e45b4) {
        goto L104adcf5;
    }
    while (1) {
        v0->f0 = p1;
        v0->f34 = fn_104067c4(1, 0);
        v0->f30 = p2;
        v0->f20 = p3;
        v0->fc = 0x20;
        v0->f8 = p4;
        return v0;
L104adcf5:
        ((S2 *)&g_104e45b0)->fn_10406c22();
    }
}
