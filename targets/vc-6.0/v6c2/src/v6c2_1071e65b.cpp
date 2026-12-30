// 0x1071e65b OPEN flags=/O2 /Gr /Ow size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned short f20; };

int fn_1071e65b(S1 *p1)
{
    int v1;

    switch (p1->f4) {
    default:
        return 0;
    case 0x171:
    case 0x177:
        return 1;
    case 0x190:
        return !(((v1 = p1->f20) < 233) || (v1 > 235));
    }
    return 0;
}
