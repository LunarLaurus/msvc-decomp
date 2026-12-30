// 0x00418585 OPEN flags=/O2 /Gr /Ow size=27
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned short f20; };

int fn_00418585(S1 *p1)
{
    int v1;

    switch (p1->f4) {
    default:
        goto L0041859d;
    case 0x145:
    case 0x14b:
        return 1;
    case 0x15f:
        if (((v1 = p1->f20) < 233) || (v1 > 235)) {
            goto L0041859d;
        }
        return 1;
    }
L0041859d:
    return 0;
}
