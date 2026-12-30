// 0x0042491e OPEN flags=/O2 /Gr /Ow size=173
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; unsigned char f4; unsigned char f5; };
struct S2 { S3 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S3 { int unk0[25]; short f64; };
struct S4 { S4 *f0; int f4; };
extern S4 *g_0048e2d8;
extern int g_0048fb4c;
extern int g_00490bfc;
extern int g_00490c0c;
extern int g_00490e70;
int fn_004024a9(int);
int fn_004249cb(S2 *, int, int, int);

void fn_0042491e(S2 *p1)
{
    S4 *v5;
    int v4;
    int v3;
    S1 *v9;

    fn_004024a9(4);
    g_00490e70 = p1->f0->f64;
    if ((v3 = p1->f0->f64 + p1->f0->f64) >= 0x3e8) {
        if (v3 > 0x88b8) {
            v3 = 0x88b8;
        }
        goto L00424946;
    }
    v3 = 0x3e8;
L00424946:
    g_00490c0c = 1;
    v4 = fn_004249cb(p1, 1, v3, 0);
    g_00490c0c = 0;
    fn_004024a9(4);
    g_00490bfc = p1->f24;
    if (((v4 <= 0) && !g_0048fb4c) || !(v5 = g_0048e2d8)) {
        return;
    }
    goto L004249a9;
    while (v5 = v5->f0) {
L004249a9:
        if ((unsigned int)(v9 = (S1 *)((int)v5 + 0xc)) < v5->f4) {
            do {
                if (v9->f4 != 0x10) {
                    v9->f5 &= 0x7d;
                }
                v9 = (S1 *)((int)v9 + 0x50);
            } while ((int)v9 < (unsigned int)v5->f4);
        }
    }
}
