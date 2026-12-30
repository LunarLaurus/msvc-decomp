// 0x00402ab5 OPEN flags=/O2 /Gr /Ow size=112
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; S3 *fc; int unk10; int unk14; S4 *f18; S2 *f1c; };
struct S2 { int f0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0[15]; short unk3c; unsigned char f3e; };
int fn_00401139(S3 *);
int fn_0040254b(S3 *);
int fn_004081e6(S1 *);

int fn_00402ab5(S1 *p1)
{
    int v3;
    S3 *v1;
    S2 *v0;

    if (v3 = !(v0 = p1->f1c)) {
        if (p1->f18->f3e == 0) {
            fn_004081e6(p1);
            return 1;
        }
        if (v0 == 0) {
            return 0;
        }
    }
    if (v1 = v0->fc) {
        if (v0->f0 != 0) {
            return 0;
        }
        if (v1 == p1->fc) {
            if (v1->f4 != 0x15a) {
                return 0;
            }
            fn_0040254b(v1);
            fn_00401139(v1);
            if (p1->f18->f3e == 0) {
                fn_004081e6(p1);
            }
            return 1;
        }
    }
    return 0;
}
