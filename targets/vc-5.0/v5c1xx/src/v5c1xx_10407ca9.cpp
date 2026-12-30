// 0x10407ca9 OPEN flags=/O2 size=14
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; };
extern int g_104c94c0;
extern S1 *g_104cc3e8;
S1 *fn_1041ed2b(int);

S1 *fn_10407ca9(void)
{
    S1 *v0;

    if (!g_104cc3e8) {
        v0 = fn_1041ed2b(4);
        if (v0) {
            v0->f0 = (int)&g_104c94c0;
            g_104cc3e8 = v0;
            return v0;
        }
        g_104cc3e8 = 0;
    }
    return g_104cc3e8;
}
