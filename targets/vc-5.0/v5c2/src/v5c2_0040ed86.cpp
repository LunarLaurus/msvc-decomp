// 0x0040ed86 OPEN flags=/O2 /Gr /Ow size=32
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20; int unk24; int unk28; S1 *f2c; };
extern int g_00493238[];
extern int g_0049dfb4;
int fn_00486b3c(int, int);

S1 *fn_0040ed86(int p1)
{
    S1 *v3;

    for (v3 = (S1 *)g_00493238[0x3ff & p1]; v3 != 0; v3 = v3->f2c) {
        if (v3->f1c == p1) {
            return v3;
        }
    }
    fn_00486b3c((int)&g_0049dfb4, 0x1587);
    return 0;
}
