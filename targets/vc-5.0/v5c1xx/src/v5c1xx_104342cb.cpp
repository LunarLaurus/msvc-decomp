// 0x104342cb OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; };
extern int g_104c9640;
extern S1 *g_104cc3e4;
extern S1 *g_104cc3e8;
int fn_1041ed31(S1 *);
extern "C" __declspec(dllimport) int free(int);

void fn_104342cb(void)
{
    S1 *v0;

    if (v0 = g_104cc3e4) {
        v0->f0 = (int)&g_104c9640;
        free(v0->f4);
        fn_1041ed31(v0);
        g_104cc3e4 = 0;
    }
    if (g_104cc3e8) {
        fn_1041ed31(g_104cc3e8);
        g_104cc3e8 = 0;
    }
}
