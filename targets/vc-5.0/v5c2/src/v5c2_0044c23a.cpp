// 0x0044c23a OPEN flags=/O2 /Gr /Ow size=59
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int f8; S3 *fc; };
struct S2 { S5 *f0; };
struct S3 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; };
struct S4 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; };
struct S5 { int unk0; char unk4; unsigned char f5_0 : 3; char f5_3 : 1; unsigned char f5_4 : 4; };
extern int g_00490bb0;

int fn_0044c23a(S2 *p1, int p2)
{
    S1 *v2;

    if ((v2 = (S1 *)(g_00490bb0 + p2 * 5 * 4))->f8 != 0) {
        if (!v2->fc || (v2->fc->f4 != 0x131) || (v2->fc->f18->f8 != 2)) {
            return 0;
        }
        if (v2->fc->f18->f14->f5_3) {
            p1->f0 = v2->fc->f18->f14;
            return v2->f8;
        }
    }
    return 0;
}
