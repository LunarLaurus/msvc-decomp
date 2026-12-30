// 0x104a5cd4 MATCH flags=/O2 size=107
typedef struct S1 S1;
struct S1 { int fn_104a1c73(int); int fn_104a1ce9(int); };
extern S1 *g_104c6c40;
extern int g_104c6c50;
extern int g_104c6c58;
extern int g_104dc2f4;
extern int g_104dc748;
extern int g_104dc764;
extern int g_104dc78c;
int fn_104a1d86(int, int, int);
int fn_104a1d86(S1 *, int, int, int);

int fn_104a5cd4(int p1, int p2)
{
    fn_104a1d86(g_104c6c58, (int)&g_104dc78c, p2);
    g_104c6c40->fn_104a1c73(0xa);
    if (g_104c6c50 == 0) {
        g_104c6c40->fn_104a1ce9((int)&g_104dc2f4);
    }
    fn_104a1d86(g_104c6c40, (int)&g_104dc764, p1, p2);
    return g_104c6c40->fn_104a1ce9((int)&g_104dc748);
}
