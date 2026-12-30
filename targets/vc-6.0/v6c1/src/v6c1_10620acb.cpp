// 0x10620acb OPEN flags=/O2 size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; };
extern int g_106539c0;
extern S1 *g_1065d3c8;
extern S1 *g_1065d3cc;
int fn_106179dd(S1 *);
extern "C" __declspec(dllimport) int free(int);

void fn_10620acb(void)
{
    S1 *v0;

    if ((v0 = g_1065d3c8) != 0) {
        v0->f0 = (int)&g_106539c0;
        free(v0->f4);
        fn_106179dd(v0);
        g_1065d3c8 = 0;
    }
    if (g_1065d3cc) {
        fn_106179dd(g_1065d3cc);
        g_1065d3cc = 0;
    }
}
