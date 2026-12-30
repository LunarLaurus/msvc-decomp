// 0x10443c65 MATCH flags=/O2 size=76
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; };
extern int g_104c4db4;
extern S1 *g_104d13e4;
extern S1 *g_104d13e8;
int fn_1040cb7b(S1 *);
extern "C" __declspec(dllimport) int free(int);

void fn_10443c65(void)
{
    S1 *v0;

    if (v0 = g_104d13e4) {
        v0->f0 = (int)&g_104c4db4;
        free(v0->f4);
        fn_1040cb7b(v0);
        g_104d13e4 = 0;
    }
    if (g_104d13e8) {
        fn_1040cb7b(g_104d13e8);
        g_104d13e8 = 0;
    }
}
