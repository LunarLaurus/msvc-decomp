// 0x1041c8ed OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; int unk4; S4 *f8; };
struct S4 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; short unk18; unsigned char f1a_0 : 1; unsigned char f1a_1 : 7; };

char fn_1041c8ed(S1 *p1)
{
    S3 *v4;

    v4 = p1->f14->f0;
    if (v4) {
        goto L1041c905;
    }
    return 0;
    for (;;) {
        v4 = v4->f0;
        if (!v4) {
            goto L1041c919;
        }
L1041c905:
        if (v4->f8->f0_0 == 0xf) {
            if (v4->f8->f1a_0) {
                return 1;
            }
            v4 = v4->f0;
            if (v4) {
                goto L1041c905;
            }
            goto L1041c919;
        }
    }
L1041c919:
    return 0;
}
