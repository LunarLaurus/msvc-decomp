// 0x1073c4ad OPEN flags=/O2 /Gr /Ow size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; short f20; };
struct S2 { int unk0; S2 *f4; S3 *f8; int unkc; int unk10; short unk14; char f16; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short f20; short unk22; short f24; short unk26; int unk28; int unk2c; int f30; int unk34; short unk38; char f3a; };
extern short g_10799218;

int fn_1073c4ad(S1 *a, int b)
{
    S2 *v1;

    if (!a->f20) {
        return 0;
    }
    if (g_10799218 != 3) {
        for (v1 = a->f8; v1; v1 = v1->f4) {
            if ((unsigned char)(v1->f16 & 0x1f) >= 16) {
                if (!(v1->f8->f3a & 4)) {
                    if (v1->f8->f20 == v1->f8->f24) {
                        if ((unsigned int)v1->f8->f30 <= (b + 1)) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
