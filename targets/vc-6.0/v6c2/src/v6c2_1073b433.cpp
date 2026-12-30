// 0x1073b433 OPEN flags=/O2 /Gr /Ow size=67
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S3 *f8; S2 *fc; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S4 { int unk0; int f4; };
struct S5 { int unk0; int f4; };

unsigned int fn_1073b433(S1 *p1)
{
    S5 *v0;
    int v4;
    S4 *v2;

    v2 = p1->fc->f1c;
    v0 = p1->f8->f1c;
    if (v0->f4 == 0x5f) {
        return 0;
    }
    if (v2->f4 != 0x5f) {
        if (v2->f4 == 0x62) {
            goto L1073b45c;
        }
        if (v2->f4 == 0x63) {
            if ((v0->f4 != 0x45) && (v0->f4 != 0x47)) {
                if (v0->f4 == 0x46) {
                    return 1;
                }
                if (v0->f4 != 0x60) {
                    return 0;
                }
            }
            v4 = 1;
            goto out;
        }
    }
    v4 = 0;
    goto out;
L1073b45c:
    if ((v0->f4 != 0x45) && (v0->f4 != 0x47)) {
        if (v0->f4 == 0x46) {
            v4 = 1;
            goto out;
        }
        if (v0->f4 != 0x60) {
            return 0;
        }
    }
    v4 = 1;
out:
    return v4;
}
