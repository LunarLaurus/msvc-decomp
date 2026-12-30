// 0x104011f5 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned int f0; };
extern int g_104bc4e8;
extern S1 *g_104d13e8;
S1 *fn_1040cb75(int);

S1 *fn_104011f5(void)
{
    S1 *v0;

    if (!g_104d13e8) {
        v0 = fn_1040cb75(4);
        if (v0) {
            v0->f0 = (int)&g_104bc4e8;
            g_104d13e8 = v0;
            return v0;
        }
        g_104d13e8 = 0;
    }
    return g_104d13e8;
}
