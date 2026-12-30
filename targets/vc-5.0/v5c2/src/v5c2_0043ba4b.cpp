// 0x0043ba4b MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_0049743c;
int fn_0043ba66(int, S1 *);

int fn_0043ba4b(int p1)
{
    S1 loc4;

    g_0049743c = fn_0043ba66(g_0049743c, &loc4);
    return loc4.f0;
}
