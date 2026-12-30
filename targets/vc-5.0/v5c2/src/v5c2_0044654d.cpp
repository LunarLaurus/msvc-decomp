// 0x0044654d OPEN flags=/O2 /Gr /Ow size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; int unk4; int unk8; int fc; int unk10; short unk14; unsigned char f16_0 : 5; unsigned char f16_5 : 3; };
struct S2 { int unk0; int unk4; int unk8; S1 *fc; };
extern unsigned short g_0049309c;

S1 *fn_0044654d(S2 *p1, int p2)
{
    S1 *v4;

    if (g_0049309c != 3) {
        if (!(v4 = p1->fc)) {
            return 0;
        }
        do {
            if (v4->fc == p2) {
                if ((v4->f16_0 == 6) || (v4->f16_0 == 8) || (v4->f16_0 == 0xa)) {
                    return v4;
                }
                goto L00446563;
            }
L00446563:
            v4 = v4->f0;
        } while (v4 != 0);
    }
    return 0;
}
