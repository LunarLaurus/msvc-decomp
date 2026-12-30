// 0x00442bd5 OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; S1 *f4; };
struct S2 { int f0; unsigned short f4; };
struct S3 { S4 *f0; int unk4; int unk8; int fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; unsigned short f38; };
extern S3 *g_00497d6c;
extern int g_00497d88;
extern S1 *g_00497f5c;

S1 *fn_00442bd5(short p1, int p2)
{
    S1 *v0;
    S4 *v4;
    S2 *v6;
    S1 *v2;

    v2 = (v4 = g_00497d6c->f0)->f14;
    v6 = (S2 *)((int)v2 + (int)v2->f0 * 3 * 2 + 8);
    v2->f0 = (S1 *)((int)v2->f0 + 1);
    v6->f0 = p2 - g_00497d6c->fc;
    v6->f4 = p1;
    v4->f38++;
    if ((int)(v0 = v2->f0) >= 50) {
        if ((v0 = g_00497f5c) == 0) {
            v0 = ((S1 * (*)(int, int))g_00497d88)(0x134, p2 - g_00497d6c->fc);
        } else {
            g_00497f5c = v0->f4;
        }
        v0->f0 = 0;
        v0->f4 = v2->f4;
        v2->f4 = v0;
        v4->f14 = v0;
    }
    return v0;
}
