// 0x00448f20 OPEN flags=/O2 /Gr /Ow size=158
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; int f18; };
struct S2 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S5 *f14; unsigned int f18; };
struct S3 { int f0; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_0048fb60;

int fn_00448f20(S1 *p1, S2 *p2, S3 *p3)
{
    if (p1->f8 != 7) {
        if (g_0048fb60) {
            if (!((1 << p1->f8) & 6)) {
                goto L00448f67;
            }
            if (p1->f14->f14 != 0) {
                return 0;
            }
        }
L00448f67:
        if (p2->f8 != 7) {
            goto L00448fb8;
        }
        if (p2->f18 != 0) {
            return 0;
        }
        p3->f0 = 1;
    } else {
        if (p2->f8 != 7) {
            if (g_0048fb60) {
                if (!((1 << p2->f8) & 6)) {
                    goto L00448faa;
                }
                if (p2->f14->f14 != 0) {
                    goto L00448fb8;
                }
            }
L00448faa:
            return !p1->f18;
        }
        if ((p2->f18 == 0) && (p1->f18 != 1)) {
            p3->f0 = 1;
            return 1;
        }
    }
    return 1;
L00448fb8:
    return 0;
}
