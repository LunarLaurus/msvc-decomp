// 0x10762d93 OPEN flags=/O2 /Gr /Ow size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S2 *f14; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0[24]; int f60; int unk64; int unk68; short f6c; };
int fn_10701346(int, int);
S3 *fn_1070d2b0(S1 *);

int fn_10762d93(S1 *p1, S1 *p2)
{
    S1 *v1;
    S3 *v3;
    S3 *v4;

    for (v1 = p1; v1 != 0; v1 = v1->f0) {
        if (v1->f8 == 0x19) {
            if (!fn_10701346((v4 = fn_1070d2b0(p2))->f60, (v3 = v1->f14 ? v1->f14->f4 : fn_1070d2b0(p1))->f6c) || (v3 == v4)) {
                return 0;
            }
            return 1;
        }
        if (v1 == p2) {
            return 1;
        }
    }
    return 0;
}
