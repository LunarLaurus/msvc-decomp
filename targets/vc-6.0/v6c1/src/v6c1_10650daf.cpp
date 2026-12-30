// 0x10650daf OPEN flags=/O1 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { short f0; };
struct S2 { S3 *f0; unsigned char f4; };
struct S3 { int f0; int unk4; unsigned char f8; };
extern int g_1065d3e4;
extern int g_1065d418;
extern S2 *g_1066ea7c;
int fn_1064244b(int);
int fn_1064244b(int, int, int);
int fn_1064f224(void);

S1 *fn_10650daf(S1 *p1)
{
    if (!(g_1066ea7c->f0->f8 & 1)) {
        if (p1->f0 != 3) {
            fn_1064244b(0x19f);
            goto L10650de0;
        }
        fn_1064244b(0x194, g_1065d418, fn_1064f224());
L10650de0:
        g_1066ea7c->f0->f0 = g_1065d3e4;
        p1->f0 = 2;
    }
    g_1066ea7c->f0->f8 &= 0xe8;
    g_1066ea7c->f0->f8 |= 3;
    g_1066ea7c->f4 = 2;
    return p1;
}
