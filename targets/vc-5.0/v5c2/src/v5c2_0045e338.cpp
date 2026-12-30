// 0x0045e338 OPEN flags=/O2 /Gr /Ow size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; S1 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; unsigned char f30; };
struct S2 { int unk0; int unk4; S1 *f8; };

S1 *fn_0045e338(S2 *p1, int p2)
{
    S1 *v2;

    if (v2 = p1->f8) {
        for (;;) {
            if (v2->f20 != 4) {
                goto L0045e35e;
            }
            if (v2->f30 < (unsigned int)p2) {
                goto L0045e35e;
            }
            return (S1 *)1;
L0045e35e:
            if ((v2 = v2->fc) == 0) {
                return 0;
            }
        }
    }
    return 0;
}
