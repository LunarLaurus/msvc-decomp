// 0x10619123 OPEN flags=/O1 size=43
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; short unk2; int f4; };
struct S2 { int fn_10609883(void); };
extern S1 *g_10659010;
extern int g_10659014;

S1 *fn_10619123(int p1)
{
    S1 *v0 = g_10659010;

    g_10659010 = (S1 *)(0xc + (int)g_10659010);
    if (((int)v0 + 0xc) > (unsigned int)g_10659014) {
        ((S2 *)&g_10659010)->fn_10609883();
    }
    v0->f0 &= 0;
    v0->f4 = p1;
    return v0;
}
