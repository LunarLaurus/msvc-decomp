// 0x00422040 OPEN flags=/O2 /Gr /Ow size=58
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; S3 *f4; };
struct S2 { int unk0[11]; S2 *f2c; S1 *f30; };
struct S3 { int unk0; char unk4; unsigned char f5_0 : 2; unsigned char f5_2 : 1; unsigned char f5_3 : 5; };
extern S2 *g_0048fb38;

void fn_00422040(void)
{
    S2 *v1;
    S1 *v2;
    S1 *v4;

    for (v1 = g_0048fb38; v1 != 0; v1 = v1->f2c) {
        if ((v2 = v1->f30) != 0) {
            v4 = (S1 *)(0x30 + (int)v1);
            goto L00422062;
        }
L00422058:
        ;
    }
    return;
L00422062:
    if (!v2->f4->f5_2) {
        v4->f0 = v2->f0;
        goto L0042206c;
    }
    v4 = v2;
L0042206c:
    if (v4->f0) {
        v2 = v4->f0;
        goto L00422062;
    }
    goto L00422058;
}
