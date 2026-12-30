// 0x1063f57e OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct Bits32_0_2 { unsigned int b : 2; unsigned int high : 30; };
struct S1 { int unk0; S2 *f4; };
struct S2 { short unk0; unsigned char f2; char unk3; int unk4; S3 *f8; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
extern int g_1065ef38;
extern int g_1065f96c;
S1 *fn_1061b99b(S3 *, int);

S1 *fn_1063f57e(S1 *p1)
{
    S3 *v4;
    S1 *v3;

    switch (p1->f4->f2 & 3) {
    case 3:
        goto L1063f593;
    case 1:
        return 0;
    default:
        return v3;
    }
L1063f593:
    v4 = p1->f4->f8;
    if (g_1065ef38) {
        if ((3 & v4->f14) < 3) {
            ((Bits32_0_2 *)&v4->f14)->b = v4->f14 + 1;
        }
        v4->f14 = ((1 & g_1065f96c) * 4) | (v4->f14 & -5);
    }
    return fn_1061b99b(v4, 0);
}
