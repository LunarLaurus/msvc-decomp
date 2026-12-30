// 0x1072ad4e OPEN flags=/O2 /Gr /Ow size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; S3 *f4; };
struct S2 { int unk0[11]; S2 *f2c; S1 *f30; };
struct S3 { int unk0; char unk4; unsigned char f5_0 : 2; char f5_2 : 1; unsigned char f5_3 : 5; };
extern S2 *g_1079d674;

void fn_1072ad4e(void)
{
    S2 *v0;
    S1 *v2;
    S1 *v4;

    v0 = g_1079d674;
    if (g_1079d674) {
        do {
            if ((v2 = v0->f30) != 0) {
                v4 = (S1 *)((int)v0 + 0x30);
                goto L1072ad7b;
            }
L1072ad67:
            v0 = v0->f2c;
        } while (v0 != 0);
    }
    return;
L1072ad71:
    for (v4->f0 = v2->f0; ; v4 = v2) {
        if (!(v2 = v4->f0)) {
            goto L1072ad67;
        }
L1072ad7b:
        if (!v2->f4->f5_2) {
            goto L1072ad71;
        }
    }
}
