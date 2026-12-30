// 0x104942d9 MATCH flags=/O2 size=77
typedef struct S1 S1;
struct S1 { int fn_10493bde(int); };
extern int g_104cd4cc;
extern int g_104c0af4;
extern S1 *g_104c5388;
int fn_104919ab(int, int, int);
extern "C" __declspec(dllimport) S1 *fwrite(int, int, S1 *, int);

S1 *fn_104942d9(S1 *p1)
{
    int v2;
    S1 *v0;

    v2 = p1->fn_10493bde((int)&p1);
    v0 = fwrite(v2, 1, p1, g_104c0af4);
    g_104c5388 = v0;
    if (v0 != p1) {
        fn_104919ab(0x55, 0x158, g_104cd4cc);
    }
    return p1;
}
