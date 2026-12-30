// 0x10411fba OPEN flags=/O2 size=157
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { char f0; char unk1; short unk2; int f4; S2 *f8; int fc; int f10; int unk14[16]; int f54; int fn_1041131b(void); S1 *fn_10411fba(int, char, S2 *, int); };
struct S2 { int unk0; unsigned int f4; };

S1 *S1::fn_10411fba(int p1, char p2, S2 *p3, int p4)
{
    unsigned int v0;

    this->f0 = p2;
    this->f8 = p3;
    this->f4 = p1 & 0xf;
    this->fc = p3 ? p3->f4 : 0;
    this->f10 = p4;
    memset((void *)((int)this + 0x14), 0, 0x44);
    this->f54 = ((((((((((((v0 = p1) >> 9) & 1) * 2) | (((p1 & 0x120) == 0x120) & 1)) * 2) | ((v0 >> 7) & 1)) * 2) | ((v0 >> 6) & 1)) * 2) | ((v0 >> 5) & 1)) * 2) | (this->f54 & -0x3f);
    this->fn_1041131b();
    return this;
}
