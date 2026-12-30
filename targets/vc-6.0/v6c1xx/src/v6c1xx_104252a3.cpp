// 0x104252a3 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; S1 *f4; };
struct S2 { int fn_10406c22(void); };
extern int g_104d2188;
extern S1 *g_104e33cc;
extern S1 *g_104e4570;
extern int g_104e4574;

void fn_104252a3(int a)
{
    S1 *v0;

    if (g_104d2188 == 3) {
        v0 = g_104e4570;
        g_104e4570 = (S1 *)((char *)g_104e4570 + 8);
        if ((unsigned int)((int)v0 + 8) > (unsigned int)g_104e4574) {
            ((S2 *)&g_104e4570)->fn_10406c22();
        }
        v0->f0 = a;
        v0->f4 = g_104e33cc;
        g_104e33cc = v0;
    }
}
