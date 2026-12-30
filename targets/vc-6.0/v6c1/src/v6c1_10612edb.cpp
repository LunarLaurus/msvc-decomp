// 0x10612edb MATCH flags=/O2 size=34
struct S1;
struct S1 { int f0; };
extern S1 *g_10669ec8;
extern int g_10669ecc;

int fn_10612edb(void)
{
    S1 *v2;
    int v0;

    v0 = g_10669ecc;
    g_10669ecc = v0 - 1;
    if ((v0 - 1) > 0) {
        v2 = (S1 *)((int)g_10669ec8 + 4);
        g_10669ec8 = v2;
        return v2->f0;
    }
    return 0;
}
