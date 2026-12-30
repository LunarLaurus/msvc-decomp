// 0x106235d5 OPEN flags=/O2 size=45
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int f0; int f4; };
extern int g_1065b098;
extern S1 *g_1065e3d0;
extern S1 *g_1065e3d4;
int fn_1060f759(S1 *);
extern "C" __declspec(dllimport) int free(int);

void fn_106235d5(void)
{
    S1 *v0;

    if ((v0 = g_1065e3d0) != 0) {
        v0->f0 = (int)&g_1065b098;
        free(v0->f4);
        fn_1060f759(v0);
        g_1065e3d0 = 0;
    }
    if (g_1065e3d4) {
        fn_1060f759(g_1065e3d4);
        g_1065e3d4 = 0;
    }
}
