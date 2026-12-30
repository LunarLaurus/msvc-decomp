// 0x1064f145 OPEN flags=/O1 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short f0; };
struct S2 { S3 *f0; unsigned char f4; };
struct S3 { int f0; int unk4; unsigned char f8; };
extern int g_1065e3ec;
extern int g_1065e420;
extern S2 *g_1065a050;
int fn_106460be(int);
int fn_106460be(int, int, int);
int fn_1064ea5f(void);

S1 *fn_1064f145(S1 *p1)
{
    if (!(g_1065a050->f0->f8 & 1)) {
        if (p1->f0 != 3) {
            fn_106460be(0x19f);
            goto L10650de0;
        }
        fn_106460be(0x194, g_1065e420, fn_1064ea5f());
L10650de0:
        g_1065a050->f0->f0 = g_1065e3ec;
        p1->f0 = 2;
    }
    g_1065a050->f0->f8 &= 0xe8;
    g_1065a050->f0->f8 |= 3;
    g_1065a050->f4 = 2;
    return p1;
}
