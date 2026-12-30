// 0x004146f8 OPEN flags=/O2 /Gr /Ow size=53
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
extern S1 *g_00495f1c;
extern int g_00495f2c;

int fn_004146f8(void)
{
    int v0;

    return ((v0 = g_00495f1c->f14) & 0x1c) == 0xc ? 0 : (v0 & 2) || (!(v0 & 1) && (g_00495f2c > 8)) ? 0xc : 8;
}
