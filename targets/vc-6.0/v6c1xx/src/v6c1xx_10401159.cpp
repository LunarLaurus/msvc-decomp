// 0x10401159 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1042e302(int); };
struct S2 { char f0; };
extern int g_104d22e4;
extern int g_104de8b8;
extern S2 *g_104de8bc;
struct G104de8b8 { int f0; S2 *f4; };
extern int g_104de8c0;
extern unsigned char g_104de8d0;
extern int g_104e25ec;

void fn_10401159(void)
{
    int v8;
    int v1;
    G104de8b8 *v3;
    int v5;
    int v7;
    int v4;

    v3 = (G104de8b8 *)&g_104de8b8;
    if ((g_104e25ec == 0) || (g_104e25ec == g_104d22e4)) {
        return;
    }
    g_104d22e4 = g_104e25ec;
    if (!((((int)v3->f4 + 2) > (unsigned int)(g_104de8c0 + v3->f0)) && !(v1 = ((S1 *)&v3->f0)->fn_1042e302(2)))) {
        v1 = 1;
    }
    g_104de8d0 &= v1 & 1;
    if (g_104de8d0) {
        v3->f4->f0 = 0x4f;
        v3->f4++;
    }
    if ((unsigned int)(2 + v3->f4) <= (v3->f0 + g_104de8c0)) {
        goto L1047e2fd;
    }
    if (v4 = ((S1 *)&v3->f0)->fn_1042e302(2)) {
L1047e2fd:
        v4 = 1;
    }
    g_104de8d0 &= v4 & 1;
    if (g_104de8d0) {
        v3->f4->f0 = 0x24;
        v3->f4++;
    }
    v5 = g_104e25ec;
    if ((4 + (int)v3->f4) <= (unsigned int)(g_104de8c0 + v3->f0)) {
        goto L1047e358;
    }
    if (v7 = ((S1 *)&v3->f0)->fn_1042e302(4)) {
L1047e358:
        v7 = 1;
    }
    g_104de8d0 &= v7 & 1;
    if (!g_104de8d0) {
        return;
    }
    if (!((v8 = (short)v5) & -0x80)) {
        v3->f4->f0 = (char)v8;
        v3->f4++;
        return;
    }
    v3->f4->f0 = -0x80;
    *(short *)++v3->f4 = v5;
    v3->f4 += 2;
}
