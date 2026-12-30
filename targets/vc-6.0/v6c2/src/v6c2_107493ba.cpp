// 0x107493ba OPEN flags=/O2 /Gr /Ow size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { S2 *f0; int unk4[25]; S4 *f68; short f6c; };
struct S3 { S2 *f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; int unk1c; int unk20; unsigned char f24_0 : 1; unsigned char f24_1 : 7; };
struct S5 { int unk0[27]; short f6c; };

int fn_107493ba(S1 *p1)
{
    S2 *v0;

    if (p1->f8->f0) {
        v0 = p1->f8->f0;
        goto L107493d1;
        while (1) {
            if (!(v0 = v0->f0)) {
                goto L107493ec;
            }
L107493d1:
            if (v0->f68 && !v0->f68->f24_0) {
                if (v0->f6c > v0->f68->f18->f6c) {
                    return 1;
                }
                if (v0 = v0->f0) {
                    goto L107493d1;
                }
                goto L107493ec;
            }
        }
    }
L107493ec:
    return 0;
}
