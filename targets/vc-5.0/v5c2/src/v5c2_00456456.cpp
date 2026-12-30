// 0x00456456 OPEN flags=/O2 /Gr /Ow size=131
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; unsigned char f4; unsigned char f5_0 : 1; unsigned char f5_1 : 1; unsigned char f5_2 : 6; };

int fn_00456456(S1 *p1, S2 *p2)
{
    int v0;
    S3 *v5;
    S2 *v11 = p1->f0;

    if (p1->f0 != p2) {
        goto L0045649a;
        while ((v11 = v11->f0) != p2) {
L0045649a:
            if (v11->f9_0) {
                if ((v11->f8 == 0xd) || (v11->f8 == 0x11)) {
                    return 1;
                }
                for (v0 = 0; v0 < 2; v0++) {
                    if (v0 != 0) {
                        v5 = v11->f18;
                        goto L004564b5;
                    }
                    v5 = v11->f1c;
L004564b5:
                    for (; v5 != 0; v5 = v5->f0) {
                        if (v5->f8 == 2) {
                            if (!v5->f14->f5_1 && ((v5->f14->f4 == 3) || (v5->f14->f4 == 4) || (v5->f14->f4 == 5) || (v5->f14->f4 == 6))) {
                                goto L004564c5;
                            }
                            return 1;
                        }
                        if (v5->f8 == 6) {
                            return 1;
                        }
L004564c5:
                        ;
                    }
                }
            }
        }
    }
    return 0;
}
