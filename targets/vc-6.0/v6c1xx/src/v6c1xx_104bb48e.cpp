// 0x104bb48e OPEN flags=/O1 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; };
struct S2 { S3 *f0; unsigned char f4; };
struct S3 { int f0; int unk4; unsigned char f8; };
extern int g_104d1414;
extern int g_104d1450;
extern S2 *g_104e6278;
int fn_10488c94(int);
int fn_10488c94(int, int, int);
int fn_104b9878(void);

S1 *fn_104bb48e(S1 *p1)
{
    if (!(g_104e6278->f0->f8 & 1)) {
        if (p1->f0 != 3) {
            fn_10488c94(0x19f);
            goto L104bb4bf;
        }
        fn_10488c94(0x194, g_104d1450, fn_104b9878());
L104bb4bf:
        g_104e6278->f0->f0 = g_104d1414;
        p1->f0 = 2;
    }
    g_104e6278->f0->f8 &= 0xe8;
    g_104e6278->f0->f8 |= 3;
    g_104e6278->f4 = 2;
    return p1;
}
