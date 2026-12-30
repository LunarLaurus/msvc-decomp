// 0x1043f177 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; };
struct S2 { int f0; };

int fn_1043f177(S1 *a, S2 *b)
{

    b->f0 = 0;
    if (!(a->f0 != 0x31)) {
        a = a->f10;
        b->f0 = 2;
    }
    if (!(a->f0 != 0x53)) {
        a = a->f14;
        b->f0 |= 4;
    }
    if (!(a->f0 != 0x3d)) {
        a = a->f10;
        b->f0 |= 8;
    }
    return (a->f0 != (-0x6d)) ? (int)a & ((a->f0 != 6) - 1) : 0;
}
