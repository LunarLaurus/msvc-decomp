// 0x1074b578 OPEN flags=/O2 /Gr /Ow /Zp1 size=38
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { int unk0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; char f30; };

int fn_1074b578(S1 *a, int b)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;

    v0 = a->f8;
    if (v0) {
        v1 = v0;
        do {
            if (v1->f20 == 4) {
                if ((unsigned int)((unsigned char)v1->f30) >= (unsigned int)b) {
                    return 1;
                }
            }
            v2 = v1->fc;
            v1 = v2;
        } while (v1);
        return 0;
    }
    return 0;
}
