// 0x104b6ec5 OPEN flags=/O1 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned short f0; };
struct S2 { S3 *f0; unsigned char f4; };
struct S3 { int f0; int unk4; unsigned char f8; };
extern int g_104cc414;
extern int g_104cc450;
extern S2 *g_104c8680;
int fn_104918e0(int);
int fn_104918e0(int, int, int);
int fn_104b67df(void);

S1 *fn_104b6ec5(S1 *p1)
{
    if (!(g_104c8680->f0->f8 & 1)) {
        if (p1->f0 != 3) {
            fn_104918e0(0x19f);
            goto L104bb4bf;
        }
        fn_104918e0(0x194, g_104cc450, fn_104b67df());
L104bb4bf:
        g_104c8680->f0->f0 = g_104cc414;
        p1->f0 = 2;
    }
    g_104c8680->f0->f8 &= 0xe8;
    g_104c8680->f0->f8 |= 3;
    g_104c8680->f4 = 2;
    return p1;
}
