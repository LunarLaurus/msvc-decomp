// 0x004442e7 OPEN flags=/O2 /Gr /Ow size=186
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; int unk18; int unk1c; int unk20; S1 *f24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S4 *f1c; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; short unk4; unsigned char f6_0 : 5; unsigned char f6_5 : 1; unsigned char f6_6 : 2; char unk7; int unk8; int unkc; int unk10; unsigned int f14; };
int fn_00403381(S3 *);
int fn_00407858(S4 *);

int fn_004442e7(S1 *p1)
{
    S3 *v2;
    S4 *v3;
    S4 *v9;

    if (p1->f8 == 6) {
        p1 = p1->f24;
    }
    if (fn_00403381(v2 = p1->f14->f14) != 0) {
        return 1;
    }
    for (v3 = v2->f1c; v3 != 0; v3 = v3->f0) {
        if ((1 << v3->f8) & 6) {
            if (v3->f14->f14 && (fn_00407858(v3) != 0)) {
                return 1;
            }
        }
    }
    for (v9 = v2->f18; v9 != 0; v9 = v9->f0) {
        if ((1 << v9->f8) & 6) {
            if (v9->f14->f14) {
                if ((fn_00407858(v9) == 0) && !fn_004442e7((S1 *)v9)) {
                    goto L00444354;
                }
                return 1;
            }
            goto L0044434f;
        }
L0044434f:
        if (v9->f8 == 2) {
            if (v9->f14->f6_5) {
                return 1;
            }
            goto L00444354;
        }
L00444354:
        ;
    }
    return 0;
}
