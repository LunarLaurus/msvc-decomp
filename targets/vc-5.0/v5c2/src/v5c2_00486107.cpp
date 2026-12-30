// 0x00486107 OPEN flags=/O2 /Gr /Ow size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; S3 *f8; };
struct S2 { S2 *f0; int f4; int f8; };
struct S3 { int unk0; int unk4; int unk8; unsigned short fc; };
extern int g_0049e338[];
extern int g_00497d48;

int fn_00486107(int p1, short p2)
{
    S2 *v1 = (S2 *)g_0049e338[p1 & 0x3f];

    while (v1 != 0) {
        if (v1->f4 == p1) {
            if (!((S1 *)((int *)g_00497d48)[v1->f8])->f8->fc) {
                if (p2 != 0) {
                    goto L107829ad;
                }
                return v1->f8;
            }
            if (p2 != 0) {
                return v1->f8;
            }
        }
L107829ad:
        v1 = v1->f0;
    }
    return 0;
}
