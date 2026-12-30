// 0x1074be05 OPEN flags=/O2 /Gr /Ow size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S3 *f18; };
struct S2 { int f0; };
struct S3 { S3 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; S4 *f14; };
struct S4 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; };
int fn_107034d4(S1 *);

int fn_1074be05(S1 *p1, S2 *p2)
{
    S3 *v0;

    if (fn_107034d4(p1) != 0) {
        p2->f0 = 0;
        return 1;
    }
    for (v0 = p1->f18; v0 != 0; v0 = v0->f0) {
        if ((1 << v0->f8) & 6) {
            if ((v0->f14->f4 != 3) || (v0->f14->f14 != 0)) {
                goto L1074be2d;
            }
            p2->f0 = 0;
            return 1;
        }
L1074be2d:
        ;
    }
    p2->f0 = 1;
    return 0;
}
