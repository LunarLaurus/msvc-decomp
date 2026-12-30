// 0x0040d0ba OPEN flags=/O2 /Gr /Ow size=132
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S2 { int unk0[18]; S3 *f48; };
struct S3 { int unk0; int f4; short unk8; unsigned short fa; int fc; };
struct S4 { S4 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
int fn_0040d13e(S3 *);
int fn_00442941(S3 *, int, S4 *);

int fn_0040d0ba(S1 *p1, S2 *p2)
{
    S3 *v0;
    S3 *v1;
    S4 *v2;

    if (!((fn_0040d13e(v0 = p2->f48) != 0) || ((v0->f4 == 0x131) && ((v0->fa & 0xf000) == 0x5000))) && ((v1 = p1->f0) != v0)) {
        for (v2 = p1->f18; v2 != 0; v2 = v2->f0) {
            if (!((1 << v2->f8) & 0x180)) {
                if ((1 << v2->f8) & 6) {
                    if (v2->f14->f14 != 0) {
                        goto L0040d129;
                    }
                }
                if (fn_00442941(v1, v0->fc, v2) != 0) {
                    return 1;
                }
            }
L0040d129:
            ;
        }
    }
    return 0;
}
