// 0x1040d915 OPEN flags=/O2 size=110
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S2 *fn_10403c30(int); };
struct S2 { int f0; int f4; };
struct S3 { short unk0; char unk2; unsigned char f3_0 : 1; unsigned char f3_1 : 7; };
extern char g_104d1bc8;
extern int g_104d1cdc;
extern int g_104d1ce8;
extern char g_104d2078;
extern unsigned char g_104d22f0;
extern int g_104d4700;
extern S3 *g_104de3d0;
int fn_1040e7e1(int, int);

int fn_1040d915(void)
{
    S2 *v1;
    int v3;

    if ((g_104de3d0 && g_104de3d0->f3_0) || (g_104d1bc8 & -0x80)) {
        return 0;
    }
    if (g_104d1ce8 == g_104d4700) {
        goto L1047e239;
    }
    for (v1 = ((S1 *)&g_104d1cdc)->fn_10403c30(g_104d4700); 1; v1 = (S2 *)&g_104d1ce8) {
        if (!g_104d2078) {
            return 1;
        }
        if ((v1->f4 - v1->f0 + g_104d4700) <= 0xffff) {
            g_104d22f0 = 1;
            return 1;
        }
        if (g_104d22f0) {
            v3 = fn_1040e7e1(1, 0x31);
            g_104d22f0 = 0;
            return 0;
        }
        return 0;
L1047e239:
        ;
    }
    return 1;
}
