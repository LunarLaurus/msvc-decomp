// 0x1044752d OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S1 *f10; S1 *f14; };
struct S2 { int f0; };

int fn_1044752d(S1 *a, S2 *b)
{
    int v51;
    char v96;
    int v56;

    v56 = 0;
    b->f0 = v56;
    if (!(a->f0 != 0x31)) {
        a = a->f10;
        b->f0 = 2;
    } else {
    }
    if (a->f0 != 0x53) {
    } else {
        a = a->f14;
        b->f0 |= 4;
    }
    if (a->f0 != 0x3d) {
    } else {
        a = a->f10;
        b->f0 |= 8;
    }
    v96 = a->f0;
    if (v96 != (-0x6d)) {
        v51 = (v96 != 6);
        return (int)a & (v51 - 1);
    }
    return 0;
}
