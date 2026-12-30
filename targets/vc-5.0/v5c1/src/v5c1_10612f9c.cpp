// 0x10612f9c MATCH flags=/O2 size=34
struct S1;
struct S1 { int f0; };
extern int g_10655c38;
extern S1 *g_10655c3c;

int fn_10612f9c(void)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;

    v0 = g_10655c38;
    v1 = v0 - 1;
    g_10655c38 = v1;
    if (v1 > 0) {
        v2 = g_10655c3c;
        v3 = (S1 *)((int)v2 + 4);
        g_10655c3c = v3;
        return v3->f0;
    }
    return 0;
}
