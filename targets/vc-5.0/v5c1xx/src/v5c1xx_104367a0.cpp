// 0x104367a0 OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <malloc.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned short f0; unsigned short f2; S3 *f4; unsigned short f8; };
struct S2 { unsigned short f0; unsigned short f2; S4 *f4; unsigned short f8; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int f4; };

int fn_104367a0(S1 *p1, S2 *p2)
{
    return p1->f0 != p2->f0 ? 0 : (p2->f2 ^ p1->f2) & 0xfffc ? 0 : p1->f8 != p2->f8 ? 0 : p1->f4->f4 == p2->f4->f4;
}
