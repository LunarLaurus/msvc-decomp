// 0x1041d3ff MATCH flags=/O2 size=148
#include <stdio.h>
#include <string.h>
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; int f8; int fc; int f10; int unk14[16]; int f54; int fn_1041131b(void); S1 *fn_1041d3ff(int, char, int, int); };

S1 *S1::fn_1041d3ff(int p1, char p2, int p3, int p4)
{
    unsigned int v0;

    this->f0 = p2;
    this->f4 = p1 & 0xf;
    this->fc = p3;
    this->f10 = p4;
    this->f8 = 0;
    memset((void *)((int)this + 0x14), 0, 0x44);
    this->f54 = (((((((((((p1 & 0x120) == 0x120) & 1) | ((((v0 = p1) >> 9) & 1) << 1)) << 1) | ((v0 >> 7) & 1)) << 1) | (1 & (v0 >> 6))) * 2) | ((v0 >> 5) & 1)) * 2) | (this->f54 & -0x3f);
    this->fn_1041131b();
    return this;
}
