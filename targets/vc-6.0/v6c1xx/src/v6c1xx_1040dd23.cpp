// 0x1040dd23 OPEN flags=/O2 size=66
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; S3 *f14; };
struct S2 { S1 *f0; int unk4; S2 *f8; };
struct S3 { S2 *f0; };
S1 *fn_1040dd65(S1 *, int, int, int, int, int, int);

S1 *fn_1040dd23(S1 *p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    S1 *v1;
    S1 *v2;
    S2 *v4;

    if (p1->f0_0 != 0x1b) {
        return fn_1040dd65(p1, p2, p3, p4, p5, p6, p7);
    }
    v4 = p1->f14->f0;
    p1 = 0;
    do {
        if (v2 = fn_1040dd65(v1 = v4->f0, p2, p3, p4, p5, p6, p7)) {
            if (p1 != 0) {
                if (p1 == v2) {
                    goto L10471935;
                }
                return 0;
            }
            p1 = v2;
        }
L10471935:
        v4 = v4->f8;
    } while (v4 != 0);
    return p1;
}
