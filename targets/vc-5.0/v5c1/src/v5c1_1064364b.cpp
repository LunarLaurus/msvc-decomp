// 0x1064364b MATCH flags=/O2 size=373
#include <stdio.h>
struct Short { short i; };
#include <string.h>
typedef struct S1 S1;
struct S1 { int unk0; int f4; unsigned int f8; int fc; unsigned short f10; };
int fn_1060e799(int);
int fn_1061fc76(int);
S1 *fn_106435d3(int);

unsigned int fn_1064364b(int p1, int p2, int p3)
{
    unsigned short v9;
    int v2;
    S1 *v0;
    Short v1;
    int v3;
    int v4;
    unsigned short v6;
    short v7;
    int v8;

    if (v0 = fn_106435d3(p1)) {
        if (p2 == 0) {
            if (p3 > v0->f8) {
                v1.i = p3 + v0->f10;
                p1 = v4 = fn_1060e799(v3 = (v1.i + 0x20) & 0xffff);
                memset((void *)v4, 0, v3);
                memcpy((void *)(v4 + p3 + 0x21), (void *)(v0->f4 + v0->f8 + 1), v0->fc - v0->f8 - 1);
                fn_1061fc76(v0->f4);
                v0->f4 = p1;
                *(int *)((char *)v0 + 16) = v3;
                v0->f8 = p3 + 0x20;
                v0->fc += 0x20 + p3;
            }
            v6 = *(short *)((char *)v0 + 8);
            v0->f8 -= p3;
            return v0->f4 + v6;
        }
        if (p2 == 1) {
            if ((p3 + v0->fc) >= (unsigned int)*(int *)((char *)v0 + 16)) {
                memset((void *)(v2 = fn_1060e799(v8 = ((v7 = p3 + v0->f10) + 0x20) & 0xffff)), 0, v8);
                memcpy((void *)v2, (void *)v0->f4, v0->fc);
                p1 = v2;
                fn_1061fc76(v0->f4);
                *(int *)((char *)v0 + 16) = v8;
                v0->f4 = p1;
            }
            v9 = *(short *)((char *)v0 + 12);
            v0->fc += p3;
            return v0->f4 + v9;
        }
    }
    return 0;
}
