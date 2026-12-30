// 0x1071c70c OPEN flags=/O2 /Gr /Ow size=151
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { int unk0; unsigned int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S3 *f1c; };
struct S2 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; unsigned char f10; char unk11; short unk12; int unk14; S5 *f18; };
struct S3 { S6 *f0; int unk4; int unk8; int unkc; unsigned char f10; };
struct S4 { int unk0; int unk4; int unk8; int unkc; unsigned char f10; char unk11; short unk12; int unk14; S7 *f18; };
struct S5 { int unk0; unsigned char f4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; unsigned char f10; };
struct S7 { int unk0; unsigned char f4; };
extern int g_107a049c;

void fn_1071c70c(S1 *p1)
{
    S2 *v1;

    if (p1->f4 == 0x166) {
        if ((int)p1->f18->f18 != 0x183) {
            goto L1071c718;
        }
        p1->f1c->f10 = (p1->f1c->f10 & 0xf2) | 2;
        p1->f18->f0->f10 = (p1->f18->f0->f10 & 0xf2) | 2;
        return;
    }
L1071c718:
    if (p1->f4 > 0) {
        if (p1->f4 >= 324) {
            return;
        }
        if (*(char *)((int)&g_107a049c + p1->f4 * 4) & 0x40) {
            if ((v1 = p1->f18)->f8 == 1) {
                if (v1->f18->f4 == 2) {
                    p1->f1c->f10 = (p1->f1c->f10 & 0xf1) | 1;
                    v1->f10 = 1 | (v1->f10 & 0xf1);
                }
            }
            if ((p1->f4 == 9) || (p1->f4 == 0xd9)) {
                goto L1076e5ad;
            }
        }
    }
    do {
        return;
L1076e5ad:
        ;
    } while (v1->f0->f18->f4 != 2);
    p1->f1c->f0->f10 = (p1->f1c->f0->f10 & 0xf2) | 2;
    v1->f0->f10 = (v1->f0->f10 & 0xf2) | 2;
}
