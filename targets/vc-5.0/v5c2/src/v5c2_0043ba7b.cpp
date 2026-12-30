// 0x0043ba7b MATCH flags=/O2 /Gr /Ow size=27
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00497440;
int fn_0043ba66(int, S1 *);

int fn_0043ba7b(int p1)
{
    S1 loc4;

    g_00497440 = fn_0043ba66(g_00497440, &loc4);
    return loc4.f0;
}
