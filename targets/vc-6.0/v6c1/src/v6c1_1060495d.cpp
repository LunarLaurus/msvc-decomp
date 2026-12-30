// 0x1060495d OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { int fn_10617c5c(int); };
extern int g_106697e4;
extern S1 *g_106697e8;
extern int g_106697ec;
extern unsigned char g_106697fc;
int fn_106012dc(void);

void fn_1060495d(unsigned int p1)
{
    char v2;
    int v0;

    fn_106012dc();
    if ((unsigned int)(g_106697e8 + 2) > (g_106697e4 + g_106697ec)) {
        if ((v0 = ((S2 *)&g_106697e4)->fn_10617c5c(2)) != 0) {
            v0 = 1;
        }
        goto L10604981;
    }
    v0 = 1;
L10604981:
    v2 = g_106697fc;
    g_106697fc &= v0 & -0xff;
    if ((char)(v0 & -0xff) & v2) {
        g_106697e8->f0 = p1;
        g_106697e8++;
    }
}
