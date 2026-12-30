// 0x00454339 OPEN flags=/O2 /Gr /Ow size=82
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct S1;
struct S2;
struct S1 { S2 *f0; int unk4; int unk8; int unkc; short unk10; unsigned short f12; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; unsigned int f34; };
extern int g_0049e330;
extern short g_00497d78;
extern int g_00497d74;
S1 *fn_0045438b(int);

void fn_00454339(void)
{
    S1 *v1;

    for (v1 = fn_0045438b(g_00497d74); v1; v1 = fn_0045438b(g_00497d74)) {
        if (v1->f0->f34 >= 65535) {
            g_0049e330 = 1;
        }
        if (v1->f12 & 2) {
            v1->f12 = v1->f12 & 0xfffd;
            g_00497d78--;
        }
    }
}
