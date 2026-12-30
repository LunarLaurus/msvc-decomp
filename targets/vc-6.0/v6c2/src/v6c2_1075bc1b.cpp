// 0x1075bc1b OPEN flags=/O2 /Gr /Ow size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; S3 *f18; };
struct S2 { int unk0; int unk4; int unk8; S4 *fc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S2 *f18; };
struct S4 { S4 *f0; };
int fn_10703101(S1 *, int);

int fn_1075bc1b(S1 *p1, int p2)
{
    S3 *v2;
    S4 *v7;

    if (!fn_10703101(p1, p2)) {
        return 1;
    }
    if (!((int)(S2 *)(1 << p1->f8) & 6)) {
        if ((int)(S2 *)(1 << p1->f8) & 0x60) {
            v2 = p1->f18;
            goto L1075bc3f;
        }
        return 0;
    }
    v2 = p1->f14;
L1075bc3f:
    if (v2->f18) {
        v7 = v2->f18->fc;
        if (!v7) {
            return 0;
        }
        do {
            if (!(S2 *)fn_1075bc1b((S1 *)v7, p2)) {
                goto L10780124;
            }
            return 1;
L10780124:
            v7 = v7->f0;
        } while (v7 != 0);
    }
    return 0;
}
