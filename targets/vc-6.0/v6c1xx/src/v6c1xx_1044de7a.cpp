// 0x1044de7a OPEN flags=/O2 size=49
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char unk0; char f1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S2 *f24; };
struct S2 { int unk0[15]; unsigned char f3c_0 : 1; unsigned char f3c_1 : 7; char unk3d; short unk3e; char unk40; unsigned char f41_0 : 3; unsigned char f41_3 : 1; unsigned char f41_4 : 1; unsigned char f41_5 : 3; };

char fn_1044de7a(S1 *p1)
{
    if (!p1->f24->f3c_0) {
        return 1;
    }
    if (!p1->f24->f41_3) {
        return 1;
    }
    if (((0x20 & p1->f1) == 0x20) && !p1->f24->f41_4) {
        return 1;
    }
    return 0;
}
