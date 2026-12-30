// 0x00440e50 OPEN flags=/O2 /Gr /Ow size=19
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S1 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };

S1 *fn_00440e50(S2 *p1, unsigned char p2)
{
    S1 *v1;
    int v2;

    v1 = p1->f1c;
    if (p2 > 1) {
        v2 = (p2 & 0xff) - 1;
        while (1) {
            v1 = v1->f0;
            if (!--v2) {
                return v1;
            }
        }
    }
    return v1;
}
