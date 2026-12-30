// 0x0044a2d3 OPEN flags=/O2 /Gr /Ow size=147
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int f8; int unkc[30]; short f84; };
struct S2 { int unk0; int unk4; S3 *f8; };
struct S3 { S4 *f0; };
struct S4 { S4 *f0; int f4; int f8; int fc; int unk10; int unk14; unsigned int f18_0 : 25; unsigned int f18_25 : 1; unsigned int f18_26 : 6; int unk1c[23]; int f78; };
extern int g_0048fa3c;
int fn_00403360(int, int);
int fn_0043746f(S2 *, int);
int fn_0043a78d(int, S1 *);
int fn_0045b72c(S4 *);

void fn_0044a2d3(int p1, S1 *p2, S2 *p3)
{
    S4 *v1;
    int v0 = fn_0043a78d(p1, p2);

    if (!v0) {
        return;
    }
    fn_0043746f(p3, v0);
    if (!p2->f8) {
        if (v1 = p3->f8->f0) {
            goto L0044a340;
        }
        goto L0044a2f5;
    }
L0044a2f5:
    g_0048fa3c = 1;
    return;
L0044a316:
    v1->f18_25 = 1;
    fn_0045b72c(v1);
    while (v1->fc != 0) {
        fn_0043746f(p3, v1->fc);
    }
    do {
        if (!(v1 = v1->f0)) {
            goto L0044a2f5;
        }
L0044a340:
        if (fn_00403360(v1->f78, p2->f84) != 0) {
            goto L0044a316;
        }
    } while ((v1->f8 != 0) || !v1->f4);
    goto L0044a316;
}
