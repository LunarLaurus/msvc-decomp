// 0x104b14c9 OPEN flags=/O2 size=164
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S1 *f10; S3 *f14; };
struct S2 { S3 *f0; };
struct S3 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; S5 *f14; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S6 *f10; S7 *f14; };
struct S5 { char f0; };
struct S6 { char f0; };
struct S7 { char f0; };

int fn_104b14c9(S1 *a, S2 *b)
{
    S1 *v1;
    S3 *v4;

    if (a) {
        while (1) {
            if (a->f0 != 0x64) {
                if (a) {
                    if (a->f0 == 0x37) {
                        v1 = a->f10;
                        if (a->f10->f0 == 0x37) {
                            if (v1->f10->f0 == 0x34) {
                                if (v1->f10->f10->f0 == 0x53) {
                                    if (v1->f10->f10->f10->f0 == (-0x64)) {
                                        if (v1->f10->f10->f14->f0 == 0x65) {
                                            v4 = v1->f10->f14;
                                            b->f0 = v4;
                                            if (v4->f0 == 6) {
                                                if (((v1->f14->f0 == 0x34)) && (v1->f14->f10->f0 == 0x53)) {
                                                    if ((-0x64) == v1->f14->f10->f10->f0) {
                                                        if (v1->f14->f10->f14->f0 == 0x65) {
                                                            if (v1->f14->f14->f0 == 0x65) {
                                                                if (a->f14->f0 == 0x3d) {
                                                                    if (a->f14->f10->f0 == (-0x64)) {
                                                                        return 1;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            break;
                        }
                    }
                }
                break;
            }
            a = a->f10;
            if (!(a)) break;
        }
        return 0;
    }
    return 0;
}
