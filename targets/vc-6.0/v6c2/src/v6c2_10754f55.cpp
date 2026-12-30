// 0x10754f55 OPEN flags=/O2 /Gr /Ow size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; };
struct S2 { int unk0; int unk4; int unk8; int unkc; unsigned int f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; unsigned int f2c; };

short fn_10754f55(S1 *p1, S2 *p2)
{
    if ((p1->f4 == 0x1a1) && !((p2->f2c >= 2) || !(p2->f10 & 0x800))) {
        p2->f10 &= -0x401;
    }
    return (p2->f10 >> 0xa) & 1;
}
