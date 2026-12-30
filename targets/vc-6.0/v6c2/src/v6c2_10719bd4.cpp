// 0x10719bd4 MATCH flags=/O2 /Gr /Ow size=235
#include <string.h>
struct S1;
struct S1 { S1 *f0; int unk4; int f8; int fc; };
extern int g_1079e894;
extern int g_107ae0bc;
extern int g_107ae0d8;
extern int g_107ae0dc;
extern int g_107ae0e0;
extern int g_107ae0e4;
extern int g_107ae0e8;
extern int g_107ae0ec;
S1 *fn_10719cbf(int);

S1 *fn_10719bd4(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;
    S1 *v6;
    S1 *v7;

    memset((void *)((int)((int)&g_1079e894)), 0, 0x7fc);
    v0 = fn_10719cbf(1);
    v0->f0 = v0;
    v0->fc = 0;
    v0->f8 = 0;
    v1 = fn_10719cbf(-1);
    v1->f0 = v0;
    v1->f8 = g_107ae0bc;
    v1->fc = 1;
    v2 = fn_10719cbf(2);
    v2->f0 = v0;
    v2->fc = 8;
    v2->f8 = g_107ae0d8;
    v3 = fn_10719cbf(4);
    v3->f0 = v0;
    v3->f8 = g_107ae0e0;
    v3->fc = 0xa;
    v4 = fn_10719cbf(8);
    v4->f0 = v0;
    v4->fc = 0xc;
    v4->f8 = g_107ae0e8;
    v5 = fn_10719cbf(3);
    v5->f0 = v0;
    v5->f8 = g_107ae0dc;
    v5->fc = 9;
    v6 = fn_10719cbf(5);
    v6->f0 = v0;
    v6->fc = 0xb;
    v6->f8 = g_107ae0e4;
    v7 = fn_10719cbf(9);
    v7->f0 = v0;
    v7->fc = 0xd;
    v7->f8 = g_107ae0ec;
    return v7;
}
