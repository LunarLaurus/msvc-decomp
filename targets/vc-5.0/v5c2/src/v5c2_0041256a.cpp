// 0x0041256a MATCH flags=/O2 /Gr /Ow size=235
#include <string.h>
struct S1;
struct S1 { S1 *f0; int unk4; int f8; int fc; };
extern int g_00495fcc;
extern int g_00495fe8;
extern int g_00495fec;
extern int g_00495ff0;
extern int g_00495ff4;
extern int g_00495ff8;
extern int g_00495ffc;
extern int g_00496000;
S1 *fn_00412655(int);

S1 *fn_0041256a(void)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;
    S1 *v6;
    S1 *v7;

    memset((void *)((int)((int)&g_00496000)), 0, 0x7fc);
    v0 = fn_00412655(1);
    v0->f0 = v0;
    v0->fc = 0;
    v0->f8 = 0;
    v1 = fn_00412655(-1);
    v1->f0 = v0;
    v1->f8 = g_00495fcc;
    v1->fc = 1;
    v2 = fn_00412655(2);
    v2->f0 = v0;
    v2->fc = 8;
    v2->f8 = g_00495fe8;
    v3 = fn_00412655(4);
    v3->f0 = v0;
    v3->f8 = g_00495ff0;
    v3->fc = 0xa;
    v4 = fn_00412655(8);
    v4->f0 = v0;
    v4->fc = 0xc;
    v4->f8 = g_00495ff8;
    v5 = fn_00412655(3);
    v5->f0 = v0;
    v5->f8 = g_00495fec;
    v5->fc = 9;
    v6 = fn_00412655(5);
    v6->f0 = v0;
    v6->fc = 0xb;
    v6->f8 = g_00495ff4;
    v7 = fn_00412655(9);
    v7->f0 = v0;
    v7->fc = 0xd;
    v7->f8 = g_00495ffc;
    return v7;
}
