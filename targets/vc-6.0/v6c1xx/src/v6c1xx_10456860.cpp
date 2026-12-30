// 0x10456860 OPEN flags=/O1 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; unsigned int f4; };
struct S2 { int fn_10406c22(void); };
extern S1 *g_104e45f0;
extern int g_104e45f4;

S1 *fn_10456860(int p1)
{
    S1 *v0 = g_104e45f0;

    g_104e45f0 = (S1 *)((int)g_104e45f0 + 0xc);
    if (((int)v0 + 0xc) > (unsigned int)g_104e45f4) {
        ((S2 *)&g_104e45f0)->fn_10406c22();
    }
    v0->f4 = p1;
    v0->f0 &= 0;
    return v0;
}
