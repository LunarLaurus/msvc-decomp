// 0x10760160 OPEN flags=/O2 /Gr /Ow size=90
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; unsigned int f4; char unk8; unsigned char f9_0 : 1; unsigned char f9_1 : 7; short unka; int unkc; int unk10; int unk14; int unk18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; int unk18; int unk1c; S3 *f20; };
struct S3 { int unk0; unsigned char f4; };
int fn_107601ba(S3 *);

void fn_10760160(S1 *p1)
{
    S3 *v3;
    S2 *v1;

    if (p1->f4 != 0x19a) {
        goto L10760194;
    }
    return;
L10760175:
    if (v3) {
        if (v3->f4 == 3) {
            goto L10760183;
        }
        fn_107601ba(v3);
    }
L10760183:
    if ((v1 = v1->f0) == 0) {
        do {
            if ((p1 = p1->f0)->f4 == 0x19a) {
                return;
            }
L10760194:
            ;
        } while (!p1->f9_0 || !(v1 = p1->f1c));
    }
    switch (v1->f8) {
    case 2:
        v3 = v1->f14;
        goto L10760175;
    default:
        goto L10760183;
    case 6:
        v3 = v1->f20;
        goto L10760175;
    }
    goto L10760183;
}
