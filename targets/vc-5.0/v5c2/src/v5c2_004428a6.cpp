// 0x004428a6 OPEN flags=/O2 /Gr /Ow size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S2 { int unk0; int unk4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S3 { unsigned int f0; S3 *f4; };
struct S4 { unsigned int f0; S4 *f4; };

int fn_004428a6(S1 *p1)
{
    S4 *v6;
    S3 *v2;
    S2 *v0 = p1->f8;

    for (; v0 != 0; v0 = v0->f8) {
        if (v2 = v0->f20) {
            do {
                for (v6 = p1->f20; v6 != 0; v6 = v6->f4) {
                    if (v2->f0 == v6->f0) {
                        return 1;
                    }
                }
                v2 = v2->f4;
            } while (v2 != 0);
        }
    }
    return 0;
}
