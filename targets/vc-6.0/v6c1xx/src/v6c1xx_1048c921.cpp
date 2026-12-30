// 0x1048c921 MATCH flags=/O2 size=80
typedef struct S1 S1;
struct S1 { int fn_1048c24c(int); };
extern int g_104d20a4;
extern int g_104ded8c;
extern S1 *g_104e33a8;
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) S1 *fwrite(int, int, S1 *, int);

S1 *fn_1048c921(S1 *p1)
{
    int v2;
    S1 *v0;

    g_104e33a8 = v0 = fwrite(v2 = p1->fn_1048c24c((int)&p1), 1, p1, g_104ded8c);
    if (v0 != p1) {
        fn_10488d3b(0x55, 0x158, g_104d20a4);
    }
    return p1;
}
