// 0x1071a3fb OPEN flags=/O2 /Gr /Ow /Zp1 size=74
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S5 *f0; char unk4; char f5; char f6; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S3 { S3 *f0; int unk4; int unk8; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; int unk4; S1 *f8; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };

int fn_1071a3fb(int a, S1 *b, S2 *c, int d)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;
    S1 *v3;
    S5 *v4;
    S3 *v5;

    v0 = c->f18;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f14;
            v3 = v2->f8;
            if (!d) {
                if (v3 == b) {
                    return 1;
                }
            } else {
                if (!(v3->f5 & 2)) {
                    if (!(v3->f6 & 0x10)) {
                        v4 = v3->f0;
                        v4->f14 &= -0x101;
                    }
                }
            }
            v5 = v1->f0;
            v1 = v5;
        } while (v1);
        return 0;
    }
    return 0;
}
