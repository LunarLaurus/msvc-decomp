// 0x1074d174 OPEN flags=/O2 /Gr /Ow size=85
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int f8; };
struct S2 { S5 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { S5 *f0; int unk4; char f8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; S6 *f18; };
struct S6 { S6 *f0; int unk4; char f8; char unk9; short unka; int unkc; unsigned char f10_0 : 7; unsigned char f10_7 : 1; unsigned char f11_0 : 4; unsigned char f11_4 : 1; unsigned char f11_5 : 3; short unk12; int unk14; S1 *f18; };

void fn_1074d174(S1 *p1, S2 *p2)
{
    S5 *v9;
    int v3;
    S6 *v5;

    v3 = p2->f1c->f18->f8;
    if ((v9 = p2->f0)->f8 == 0x19) {
        return;
    }
    do {
        if (!v9->f9_0) {
            goto L1074d1bc;
        }
        if (!(v5 = v9->f18)) {
            goto L1074d1bc;
        }
        do {
            if (v5->f8 != 1) {
                goto L1074d1b6;
            }
            if (!v5->f11_4) {
                goto L1074d1b6;
            }
            if (v5->f18->f8 != v3) {
                goto L1074d1b2;
            }
            do {
                v5->f10_7 = 1;
                return;
L1074d1b2:
                ;
            } while (v5->f18 == p1);
L1074d1b6:
            v5 = v5->f0;
        } while (v5 != 0);
L1074d1bc:
        v9 = v9->f0;
    } while (v9->f8 != 0x19);
}
