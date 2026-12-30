// 0x0044d254 MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00497444;
int fn_0043ba66(int, S1 *);

int fn_0044d254(int p1)
{
    S1 loc4;

    g_00497444 = fn_0043ba66(g_00497444, &loc4);
    return loc4.f0;
}
