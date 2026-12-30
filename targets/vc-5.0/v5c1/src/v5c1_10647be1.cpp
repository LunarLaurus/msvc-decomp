// 0x10647be1 MATCH flags=/O2 size=77
typedef struct S1 S1;
struct S1 { int fn_106474e6(int); };
extern int g_1065f31c;
extern int g_106550a0;
extern S1 *g_10657e38;
int fn_10646189(int, int, int);
extern "C" __declspec(dllimport) S1 *fwrite(int, int, S1 *, int);

S1 *fn_10647be1(S1 *p1)
{
    int v2;
    S1 *v0;

    v2 = p1->fn_106474e6((int)&p1);
    v0 = fwrite(v2, 1, p1, g_106550a0);
    g_10657e38 = v0;
    if (v0 != p1) {
        fn_10646189(0x55, 0x158, g_1065f31c);
    }
    return p1;
}
