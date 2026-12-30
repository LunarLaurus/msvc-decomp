// 0x00435f5f MATCH flags=/O2 /Gr /Ow size=24
typedef struct S1 S1;
struct S1 { char f0; };
extern char g_0049475d[];

S1 *fn_00435f5f(int p1)
{
    S1 *v2;

    (v2 = (S1 *)(p1 * 5 * 16 + (int)&g_0049475d))->f0 = g_0049475d[p1 * 5 * 16] | 0x10;
    return v2;
}
