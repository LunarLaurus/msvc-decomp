// 0x00441d59 OPEN flags=/O2 /Gr /Ow size=21
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; S1 *f8; int unkc; int unk10; int unk14; int f18; };

unsigned short fn_00441d59(S1 *p1, int p2)
{
    int v0;

    for (v0 = p1->f18; 1; p1 = p1->f8) {
        p1->f18 = p2;
        if (p1->f8 == 0) {
            return v0;
        }
        if (p1->f8->f18 != v0) {
            break;
        }
    }
    return v0;
}
