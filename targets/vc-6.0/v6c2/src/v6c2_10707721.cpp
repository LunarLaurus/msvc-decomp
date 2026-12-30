// 0x10707721 OPEN flags=/O2 /Gr /Ow size=211
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; short unk10; unsigned char f12; char unk13; int unk14; int unk18; S3 *f1c; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; };
struct S3 { int f0; int unk4; unsigned char f8; char unk9; unsigned short fa_0 : 12; unsigned short fa_12 : 4; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; S4 *f8; int unkc; int unk10; int f14; };
extern unsigned char g_1070a000[];
extern int g_107ae234;
int fn_107015c2(S3 *);
int fn_107034d4(S1 *);

int fn_10707721(S1 *p1, S2 *p2)
{
    S3 *v0 = p1->f1c;

    if (fn_107034d4(p1) != 0) {
        goto L107077e7;
    }
    if (v0->f8 == 1) {
        if (v0->f14->f4 == 3) {
            if (!v0->f14->f14) {
                goto L1070775d;
            }
            if (fn_107015c2(v0) != 0) {
                goto L107077e7;
            }
        }
    }
L1070775d:
    if (p1->f8 == 0x12) {
        goto L107077e7;
    }
    p1->f12 = 2;
    if ((g_107ae234 == 0) && ((p1->fa & 0xf000) != 0x5000)) {
        if (v0->f0 == 0) {
            if (!(!((1 << v0->f8) & 6) || !v0->f14->f14)) {
                if (v0->f14->f8 == v0->f14) {
L107077a7:
                    switch (p1->f4) {
                    default:
                        return 0;
                    case 0x15b:
                    case 0x162:
                    case 0x178:
                    case 0x190:
                        return 1;
                    }
                }
                if (!p2 || (p2->fa_0 > v0->fa_0)) {
                    return 1;
                }
            }
            goto L107077a7;
        }
        return 1;
L107077e7:
        p1->f12 = 1;
    }
    return 1;
}
