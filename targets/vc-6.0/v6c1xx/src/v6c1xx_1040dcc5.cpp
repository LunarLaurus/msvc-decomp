// 0x1040dcc5 OPEN flags=/O2 size=94
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2_0 : 4; unsigned char f2_4 : 1; unsigned char f2_5 : 1; unsigned char f2_6 : 2; char unk3; int unk4; int unk8; int fc; int unk10; S3 *f14; };
struct S2 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2_0 : 4; unsigned char f2_4 : 1; unsigned char f2_5 : 3; char unk3; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S3 { S4 *f0; };
struct S4 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; S1 *f8; };
extern char g_104d1bc4;
S1 *fn_1040dd23(S1 *, int, int, int, S2 *, int, int);
short fn_10488c94(int, S1 *);

S1 *fn_1040dcc5(S1 *p1, S2 *p2)
{
    char v2;
    char v0;
    S1 *v5;
    S1 *v1;
    S1 *v4;

    if (!p1) {
        return p1;
    }
    if (p1->f0_0 == 0x12) {
        goto L1040dd0b;
    }
    for (v1 = 0; ; p1 = p1->f14->f0->f8) {
        if (p1->f2_5) {
            if (p1->f2_4) {
                v4 = (S1 *)(p1->fc - 8);
                p1 = p1;
                goto L1040dced;
            }
            v4 = p1;
            p1 = (S1 *)(p1->fc - 8);
            goto L1040dced;
        }
        v4 = p1;
L1040dced:
        if (!(0x10 & g_104d1bc4)) {
            if (p2 != 0) {
                goto L1047a5aa;
            }
L1040dd02:
            p1 = v4;
        }
L1040dd04:
        if (v1 != 0) {
            v1->f14->f0->f8 = p1;
            return v1;
        }
        return p1;
L1040dd0b:
        v1 = p1;
    }
    return v1;
L1047a5aa:
    if ((p2->f0_0 != 7) && (p2->f0_0 != 8)) {
        if (p2->f2_4) {
            goto L1040dd04;
        }
        goto L1040dd02;
    }
    v2 = v4->f0_0;
    if (!((v2 == 0x10) || ((v2 == 7) || ((v2 == 6) || ((v2 == 0x11) || (v2 == 8)) || (v2 == 0x1b))))) {
        if (v2 != 0x1a) {
            goto L1047a609;
        }
        v0 = v4->f14->f0->f0_0;
        if (v0 != 0x10) {
            if ((v0 == 7) || (v0 == 6)) {
                goto L1047a619;
            }
            if (v0 != 0x11) {
                if (v0 == 8) {
                    goto L1047a619;
                }
                if (v0 != 0x1b) {
L1047a609:
                    fn_10488c94(0x3f, v4);
                    goto L1040dd02;
                }
            }
        }
    }
L1047a619:
    v5 = fn_1040dd23(v4, p2->f14, 1, 0, p2, 0, 1);
    if (v5 == 0) {
        return v5;
    }
    p1 = v5;
    goto L1040dd04;
}
