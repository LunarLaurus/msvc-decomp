// 0x104314fd OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; char f14; int fn_1043154d(int); };
struct S2 { int fn_10406c22(void); };
extern int g_104d1b70;
extern S1 *g_104e45f0;
extern int g_104e45f4;
int fn_104574b2(void);

S1 *fn_104314fd(void)
{
    S1 *v0;
    S1 *v1;
    int v2;
    int v3;
    int v4;

    v0 = g_104e45f0;
    g_104e45f0 = (S1 *)((char *)g_104e45f0 + 0x1c);
    if ((unsigned int)((int)v0 + 0x1c) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    if (v0) {
        v0->f10 = 5;
        v0->f14 = 0;
        v0->f0 = 0;
        v1 = v0;
    } else {
        v1 = 0;
    }
    v2 = g_104d1b70;
    if (v2) {
        v4 = v2;
    } else {
        v3 = fn_104574b2();
        g_104d1b70 = v3;
        v4 = v3;
    }
    v1->fn_1043154d(v4);
    return v1;
}
