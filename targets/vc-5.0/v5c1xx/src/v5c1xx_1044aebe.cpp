// 0x1044aebe OPEN flags=/O1 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; unsigned int f4; };
struct S2 { int fn_1041d738(void); };
extern S1 *g_104c65a0;
extern int g_104c65a4;

S1 *fn_1044aebe(int p1)
{
    S1 *v0 = g_104c65a0;

    g_104c65a0 = (S1 *)((int)g_104c65a0 + 0xc);
    if (((int)v0 + 0xc) > (unsigned int)g_104c65a4) {
        ((S2 *)&g_104c65a0)->fn_1041d738();
    }
    v0->f4 = p1;
    v0->f0 &= 0;
    return v0;
}
