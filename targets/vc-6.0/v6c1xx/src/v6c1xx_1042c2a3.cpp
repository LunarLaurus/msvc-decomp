// 0x1042c2a3 OPEN flags=/O2 size=46
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; char unk3; int unk4; int unk8; unsigned int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
extern S1 *g_104d21b4;

char fn_1042c2a3(void)
{
    S1 *v0;

    if (v0 = g_104d21b4) {
        do {
            if (!v0->f2_2 && !v0->f24) {
                return 1;
            }
            if (v0->fc == 0) {
                return 0;
            }
        } while ((v0 = (S1 *)(v0->fc - 8)) != 0);
    }
    return 0;
}
