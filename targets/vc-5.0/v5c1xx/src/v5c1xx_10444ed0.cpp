// 0x10444ed0 OPEN flags=/O2 size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int f8; unsigned short fc; short unke; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int f30; int f34; };
struct S2 { int fn_1041d738(void); };
extern S1 *g_104c6560;
extern int g_104c6564;
int fn_1040682f(int, int);

S1 *fn_10444ed0(int p1, int p2, int p3, int p4)
{
    S1 *v1;

    v1 = g_104c6560;
    g_104c6560 = (S1 *)((int)g_104c6560 + 0x44);
    if ((unsigned int)(S1 *)((int)v1 + 0x44) > g_104c6564) {
        ((S2 *)&g_104c6560)->fn_1041d738();
    }
    v1->f0 = p1;
    v1->f34 = fn_1040682f(1, 0);
    v1->f30 = p2;
    v1->f20 = p3;
    v1->fc = 0x100;
    v1->f8 = p4;
    return v1;
}
