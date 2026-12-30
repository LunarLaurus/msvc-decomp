// 0x0045d264 OPEN flags=/O2 /Gr /Ow size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int unk8; int unkc; unsigned char f10_0 : 4; unsigned char f10_4 : 4; char unk11; short unk12; int unk14; int unk18; int unk1c; int unk20; int f24; int f28; };

int fn_0045d264(S1 *p1, int p2, int p3)
{
    if (p1->f24 == p2) {
        if (p1->f10_0 || ((p1->f28 != 0) && (p3 > 1))) {
            return 0;
        }
    } else if (p1->f10_0 || ((p3 > 1) && ((p1->f24 != 0) || (p1->f4 == 0x124)))) {
        return 0;
    }
    return 1;
}
