// 0x004420b0 OPEN flags=/O2 /Gr /Ow /Zp1 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; char unk8; char f9; short unka; int unkc; int unk10; int unk14; S5 *f18; S6 *f1c; };
struct S5 { S5 *f0; int unk4; int unk8; int unkc; char unk10; char f11; };
struct S6 { S6 *f0; int unk4; int unk8; int unkc; char unk10; char f11; };

void fn_004420b0(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    S5 *v4;
    S5 *v5;
    S5 *v6;
    S6 *v7;
    S6 *v8;
    S6 *v9;
    S4 *v10;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v1->f1c;
    if (v2) {
        v3 = v2;
        do {
            if ((v3->f9 & 1)) {
                v4 = v3->f18;
                if (v4) {
                    v5 = v4;
                    do {
                        v5->f11 &= 0x7f;
                        v6 = v5->f0;
                        v5 = v6;
                    } while (v5);
                }
                v7 = v3->f1c;
                if (v7) {
                    v8 = v7;
                    do {
                        v8->f11 &= 0x7f;
                        v9 = v8->f0;
                        v8 = v9;
                    } while (v8);
                }
            }
            v10 = v3->f0;
            v3 = v10;
        } while (v3);
    }
}
