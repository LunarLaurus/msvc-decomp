// 0x10794748 OPEN flags=/O2 /Gr /Ow size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { S1 *f0; int unk4; char unk8; unsigned char f9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { int unk0; char unk4; char f5; short unk6; int unk8; S4 *fc; };
struct S5 { int unk0; int unk4; S6 *f8; };
struct S6 { int unk0; char unk4; char f5; short unk6; int unk8; S6 *fc; };

void fn_10794748(S1 *a)
{
    S4 *v6;
    S2 *v12;
    S6 *v10;

    if (a) {
L10794754:
        if ((a->f9 & 1)) {
            v12 = a->f18;
            if (v12) {
L10794760:
                if (v12->f8 == 3) {
                    v10 = v12->f14->f8;
                    if (v10) {
                        while (1) {
                            v10->f5 |= 2;
                            v10 = v10->fc;
                            if (!(v10)) break;
                        }
                    }
                    goto L10794787;
                }
                if (!(((v12->f8 <= 4) || (v12->f8 > 6)) || (!v12->f20))) {
                    v6 = v12->f20->f8;
                    if (!v12->f20->f8) {
                        goto L10794787;
                    }
                    do {
                        v6->f5 |= 2;
                        v6 = v6->fc;
                    } while (v6);
                }
L10794787:
                v12 = v12->f0;
                if (v12) {
                    goto L10794760;
                }
            }
        }
        a = a->f0;
        if (a) {
            goto L10794754;
        }
    }
}
