// 0x10622837 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_10609883(void); };
struct S2 { int f0; int unk4; int f8; int unkc[10]; int f34; void fn_10622837(int); };
extern unsigned int g_10658fd0;
extern int g_10658fd4;

void S2::fn_10622837(int p1)
{
    int v0;

    this->f0 = p1;
    v0 = g_10658fd0;
    if ((g_10658fd0 += (p1 * 4 + 3) & -4) > g_10658fd4) {
        ((S1 *)&g_10658fd0)->fn_10609883();
    }
    this->f8 = v0;
    this->f34 = 0;
}
