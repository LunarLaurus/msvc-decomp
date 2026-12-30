// 0x1071a342 OPEN flags=/O2 /Gr /Ow size=185
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { S3 *f0; };
struct S2 { int unk0; int unk4; S1 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; unsigned char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S5 *f18; S5 *f1c; };
struct S5 { S5 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S9 *f14; int unk18; int unk1c; S6 *f20; };
struct S6 { int unk0; int unk4; S7 *f8; };
struct S7 { S8 *f0; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14_0 : 8; unsigned int f14_8 : 1; unsigned int f14_9 : 23; };
struct S9 { int unk0; int unk4; S7 *f8; };
int fn_1071a3fb(S2 *, S7 *, int, unsigned short);

void fn_1071a342(S2 *p1, int p2)
{
    S5 *v9;
    S4 *v0;
    S1 *v6;
    S7 *v11;

    fn_1071a3fb(p1, 0, p2, 1);
    if (v0 = p1->f8->f0->f1c) {
        goto L1071a3a7;
    }
    return;
L1071a370:
    for (v11 = v9->f14->f8; 1; v11 = v9->f20->f8) {
        if (v11 && (fn_1071a3fb(p1, v11, p2, 0) != 0)) {
            v11->f0->f14_8 = 1;
        }
L1071a38e:
        v9 = v9->f0;
        while (!v9) {
            if ((int)(v6 = (S1 *)((int)v6 - 1)) <= 0) {
                do {
                    if (!(v0 = v0->f0)) {
                        return;
                    }
L1071a3a7:
                    ;
                } while (!v0->f9_0 || (v0->f8 == 0x17));
                v6 = (S1 *)2;
            }
            if ((int)v6 != 2) {
                v9 = v0->f18;
                goto L1071a3c4;
            }
            v9 = v0->f1c;
L1071a3c4:
            ;
        }
        switch (v9->f8) {
        case 5:
        case 6:
            goto L1071a3da;
        default:
            goto L1071a38e;
        case 1:
        case 2:
        case 3:
            goto L1071a370;
        }
L1071a3da:
        if (!v9->f20) {
            goto L1071a38e;
        }
    }
}
