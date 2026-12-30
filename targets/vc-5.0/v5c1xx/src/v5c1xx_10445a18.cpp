// 0x10445a18 OPEN flags=/O2 size=130
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; };
struct S3 { int unk0; S4 *f4; S3 *fn_1048ee3b(void); };
struct S4 { unsigned short f0; };
extern int g_104c1870;
extern int g_104c1874;
extern int g_104c1878;
extern int g_104c30a8;
int fn_1042088a(int, int, int, S3 *);
S2 *fn_1042093e(S1 *, S3 *, int);

int fn_10445a18(S1 *p1, int p2, S3 *p3, int p4)
{
    S4 *v0;
    S2 *v4;

    if (v0 = p3->f4) {
        if ((v0->f0 & 0x77) == 1) {
            p3 = 4 & (v0->f0 >> 8) ? p3->fn_1048ee3b() : p3;
        }
    }
    g_104c1878 = p2;
    g_104c30a8 = 0;
    g_104c1874 = 0;
    g_104c1870 = 0;
    if (p4) {
        p1->f0 = 0x2e;
        p1++;
    }
    if (((int)(v4 = fn_1042093e(p1, p3, 1)) - g_104c1878) >= 0x800) {
        fn_1042088a(1, 0x1f7, 0x54, p3);
        v4 = (S2 *)(g_104c1878 + 0x7ff);
    }
    v4->f0 = 0;
    return (int)v4 + 1;
}
