// 0x1075304d OPEN flags=/O2 /Gr /Ow size=129
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S2 *f0; };
struct S2 { S2 *f0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S3 *f18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; unsigned char f4; unsigned char f5_0 : 1; char f5_1 : 1; unsigned char f5_2 : 6; };

int fn_1075304d(S1 *p1, S2 *p2)
{
    S3 *v5;
    int v0;
    S2 *v11 = p1->f0;

    if (v11 == p2) {
        return 0;
    }
L10753063:
    if (v11->f9_0) {
        if ((v11->f8 == 0xe) || (v11->f8 == 0x12)) {
            return 1;
        }
        v0 = 0;
        goto L107530a4;
    }
    do {
        if ((v11 = v11->f0) != p2) {
            goto L10753063;
        }
        return 0;
L10753089:
        while (v5 != 0) {
            if (v5->f8 == 2) {
                if (!v5->f14->f5_1 && ((v5->f14->f4 == 3) || (v5->f14->f4 == 4) || ((v5->f14->f4 == 5) || (v5->f14->f4 == 6)))) {
                    goto L10753099;
                }
                return 1;
            }
            if (v5->f8 == 6) {
                return 1;
            }
L10753099:
            v5 = v5->f0;
        }
    } while (++v0 >= 2);
L107530a4:
    v5 = v0 != 0 ? v11->f18 : v11->f1c;
    goto L10753089;
}
