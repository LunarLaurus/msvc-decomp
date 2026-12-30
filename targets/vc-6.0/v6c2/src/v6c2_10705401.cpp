// 0x10705401 OPEN flags=/O2 /Gr /Ow size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int unk4; int unk8; S2 *fc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { S2 *f0; int unk4; int unk8; int fc; };
struct S3 { int unk0; int unk4; int unk8; S4 *fc; };
struct S4 { int unk0; int f4; char f8; unsigned char f9_0 : 3; unsigned char f9_3 : 1; unsigned char f9_4 : 4; };
int fn_10703f05(S4 *);
int fn_107867b2(S4 *);

int fn_10705401(S1 *p1)
{
    S2 *v1;
    S4 *v5;

    if (p1->f0) {
        for (v1 = p1->fc; v1 != 0; v1 = v1->f0) {
            if (v1->fc != p1->f0) {
                return 0;
            }
        }
        if ((v5 = p1->f20->fc)->f8 == 0x11) {
            goto L10705433;
        }
        do {
            if ((v5->f8 != 0x13) || (v5->f4 == 0x18e)) {
                return 0;
            }
            fn_107867b2(v5);
            return 1;
L10705433:
            ;
        } while (v5->f9_3);
        fn_10703f05(v5);
        return 1;
    }
    return 0;
}
