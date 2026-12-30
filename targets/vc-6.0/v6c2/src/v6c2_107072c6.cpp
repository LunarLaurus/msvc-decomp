// 0x107072c6 OPEN flags=/O2 /Gr /Ow size=133
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S3 *f0; };
struct S3 { S3 *f0; S1 *f4; int f8; };
extern int g_1079bc4c;
extern S3 *g_1079bc50;
extern S2 *g_1079bc54;
extern S3 *g_1079bc58;
extern S3 *g_1079bc6c;
extern S2 *g_1079bc7c;
S3 *fn_10701011(int, int);

S3 *fn_107072c6(int p1)
{
    int v5;
    S3 *v4;
    int v3;
    S3 *v0;
    S1 *v1;
    int v2;
    int v6;
    S2 *v7;

    v1 = (S1 *)(0xc + (int)(v0 = fn_10701011(1, 0xa8c)));
    v2 = (int)v0 + 0xa8c;
    v0->f0 = 0;
    v0->f4 = v1;
    v0->f8 = v2;
    if ((unsigned int)v1 < v2) {
        v6 = g_1079bc4c;
        do {
            v1->f1c = v6;
            v1 = (S1 *)((int)v1 + 0x54);
            v6++;
        } while ((int)v1 < (unsigned int)v2);
        g_1079bc4c = v6;
    }
    if ((v7 = g_1079bc7c) == g_1079bc54) {
        v4 = fn_10701011(1, (v5 = ((int)g_1079bc54 - (int)g_1079bc58) >> 2) * 8);
        memcpy((void *)v4, (void *)g_1079bc58, v3 = v5 * 4);
        g_1079bc58 = v4;
        v7 = (S2 *)(v3 + (int)v4);
        g_1079bc54 = (S2 *)(v5 * 8 + (int)v4);
    }
    if (g_1079bc50) {
        g_1079bc6c->f0 = v0;
    } else {
        g_1079bc50 = v0;
    }
    v7->f0 = v0;
    g_1079bc6c = v0;
    g_1079bc7c = (S2 *)((int)v7 + 4);
    return v0;
}
