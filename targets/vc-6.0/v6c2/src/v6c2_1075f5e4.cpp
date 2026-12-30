// 0x1075f5e4 OPEN flags=/O2 /Gr /Ow /Zp1 size=79
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S3 *f1c; };
struct S2 { S2 *f0; int f4; int unk8; int fc; };
struct S3 { S3 *f0; int f4; int unk8; int fc; };

void fn_1075f5e4(S1 *a)
{
    S2 *v0;
    S2 *v1;
    int v2;
    S2 *v3;
    S3 *v4;
    S3 *v5;
    int v6;
    S3 *v7;

    v0 = a->f18;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f4;
            if (v2 != 0x14a) {
                if (v2 == 0x14e) {
                    v1->fc = 0;
                }
            } else {
                v1->fc = 0;
            }
            v3 = v1->f0;
            v1 = v3;
        } while (v1);
    }
    v4 = a->f1c;
    if (v4) {
        v5 = v4;
        do {
            v6 = v5->f4;
            if (v6 != 0x14a) {
                if (v6 == 0x14e) {
                    v5->fc = 0;
                }
            } else {
                v5->fc = 0;
            }
            v7 = v5->f0;
            v5 = v7;
        } while (v5);
    }
}
