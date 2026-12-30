// 0x1044e789 OPEN flags=/O2 size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { unsigned char f0; };
struct S2 { char f0; };
struct S3 { unsigned short f0; S3 *fn_104831f7(void); };
extern int g_104df1b0;
extern int g_104df1dc;
extern int g_104df208;
extern int g_104df234;
int fn_1040e7e1(int, int, int, S3 *);
S2 *fn_10410e71(S1 *, S3 *, int);

short fn_1044e789(S1 *p1, int p2, S3 *p3, char p4)
{
    S2 *v2;

    if (p3->f0 == 0x4082) {
        p3 = p3->fn_104831f7();
    }
    g_104df1b0 = 0;
    g_104df234 = p2;
    g_104df208 = 0;
    g_104df1dc = 0;
    if (p4) {
        p1->f0 = 0x2e;
        p1++;
    }
    if (((int)(v2 = fn_10410e71(p1, p3, 1)) - g_104df234) >= 2048) {
        fn_1040e7e1(1, 0x1f7, 0x54, p3);
        v2 = (S2 *)(g_104df234 + 0x7ff);
    }
    v2->f0 = 0;
    return (int)v2 + 1;
}
