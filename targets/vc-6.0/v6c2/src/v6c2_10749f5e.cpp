// 0x10749f5e OPEN flags=/O2 /Gr /Ow size=135
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S3 *f14; int f18; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; int f18; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_107ac0b0;

int fn_10749f5e(S1 *p1, S2 *p2, int p3, int p4)
{
    if (p1->f8 != 7) {
        if (g_107ac0b0) {
            if (!((1 << p1->f8) & 6)) {
                if (p2->f8 == 7) {
                    if (p2->f18 == 0) {
                        return 1;
                    }
                }
                return 0;
            }
            if (p1->f14->f14 != 0) {
                return 0;
            }
        }
        if (p2->f8 == 7) {
            if (p2->f18 == 0) {
                return 1;
            }
        }
        return 0;
    }
    if (p2->f8 != 7) {
        if (g_107ac0b0) {
            if (!((1 << p2->f8) & 6)) {
                return !p1->f18;
            }
            if (p2->f14->f14 != 0) {
                return 0;
            }
        }
        return !p1->f18;
    }
    return 1;
}
