// 0x10753641 OPEN flags=/O2 /Gr /Ow size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S1 *f0; S1 *f4; };
struct S2 { int f0; short f4; };
struct S3 { S4 *f0; int unk4; int unk8; int fc; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; S1 *f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short f38; };
extern unsigned int g_107996d4;
extern S3 *g_107ac64c;
extern S1 *g_107ac690;

S1 *fn_10753641(short p1, int p2)
{
    S4 *v1;
    S1 *v2;
    S2 *v6;
    S1 *v9;

    v2 = (v1 = g_107ac64c->f0)->f14;
    v6 = (S2 *)((int)v2 + (int)v2->f0 * 3 * 2 + 8);
    v2->f0 = (S1 *)((int)v2->f0 + 1);
    v6->f0 = p2 - g_107ac64c->fc;
    v1->f38++;
    v9 = v2->f0;
    v6->f4 = p1;
    if ((int)v9 >= 50) {
        if ((v9 = g_107ac690) != 0) {
            g_107ac690 = v9->f4;
        } else {
            v9 = ((S1 * (*)(int, int))g_107996d4)(0x134, p2 - g_107ac64c->fc);
        }
        goto L10753690;
    }
    for (; 1; v1->f14 = v9) {
        return v9;
L10753690:
        v9->f0 = 0;
        v9->f4 = v2->f4;
        v2->f4 = v9;
    }
}
