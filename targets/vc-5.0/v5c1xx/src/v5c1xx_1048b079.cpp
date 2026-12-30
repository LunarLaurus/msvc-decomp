// 0x1048b079 OPEN flags=/O2 size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; unsigned char f2; char unk3; char unk4; unsigned char f5; short unk6; int unk8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; char unk24; unsigned char f25; };
extern int g_104cd574;
extern int g_104cd578;
extern int g_104cd57c;
extern S1 *g_104cd5cc;

void fn_1048b079(void)
{
    S1 *v1;

    for (v1 = g_104cd5cc; v1 != 0; v1 = v1->fc ? (S1 *)(v1->fc - 8) : 0) {
        if (v1->f25 >= (g_104cd578 + g_104cd57c + g_104cd574)) {
            if (v1->f2 & 4) {
                v1->f5 |= 2;
            } else {
                v1->f25--;
            }
        }
    }
}
