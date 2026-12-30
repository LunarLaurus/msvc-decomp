// 0x1078297b OPEN flags=/O2 /Gr /Ow size=72
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { S2 *f0; int f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; unsigned short fc; };
extern int g_107996d8[];
extern int g_107998f0;

int fn_1078297b(int p1, short p2)
{
    S2 *v1 = (S2 *)g_107996d8[p1 & 0x3f];

    while (v1 != 0) {
        if (v1->f4 == p1) {
            if (!((S1 *)((int *)g_107998f0)[v1->f8])->f8->fc) {
                if (p2 != 0) {
                    goto L107829ad;
                }
                return v1->f8;
            }
            if (p2 != 0) {
                return v1->f8;
            }
        }
L107829ad:
        v1 = v1->f0;
    }
    return 0;
}
