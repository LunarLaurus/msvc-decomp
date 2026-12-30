// 0x1048d44b MATCH flags=/O2 size=53
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { int f0; int f4; };
extern int g_104cc5cc;
extern int g_104cd610;
S2 *fn_10418959(int, int);

int fn_1048d44b(int a, S1 *b)
{
    S2 *v0;
    S2 *v1;

    v0 = fn_10418959(g_104cd610, a);
    if (!v0) {
        v1 = fn_10418959(g_104cc5cc, a);
    } else {
        v1 = v0;
    }
    b->f0 = v1->f4;
    return v1->f0;
}
