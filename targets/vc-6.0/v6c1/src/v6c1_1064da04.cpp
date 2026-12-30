// 0x1064da04 OPEN flags=/O2 size=181
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; S4 *f8; char fn_1064da04(int, S2 *, S3 *); };
struct S2 { int f0; };
struct S3 { int f0; };
struct S4 { S4 *f0; int f4; int f8; int fc; };
struct S5 { int f0; int unk4[64]; };
int fn_1061045d(S5 *, int, int);

char S1::fn_1064da04(int p1, S2 *p2, S3 *p3)
{
    S4 *v0;
    S5 loc260;

    fn_1061045d(&loc260, p1, 0x104);
    for (v0 = this->f8; v0 != 0; v0 = v0->f0) {
        if (!strcmp((char *)v0->f4, (char *)&loc260)) {
            p3->f0 = v0->f8;
            p2->f0 = v0->fc;
            return 1;
        }
    }
    p3->f0 = 0;
    p2->f0 = 0;
    return 0;
}
