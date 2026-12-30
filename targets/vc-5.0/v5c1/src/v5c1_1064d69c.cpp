// 0x1064d69c MATCH flags=/O2 size=47
struct S1;
struct S2;
struct S1 { int fn_1064cf1c(int, int); };
struct S2 { int fn_1064d125(void); };
extern int g_10658f68;
int fn_1064d652(void);
int fn_106129db(void);

int fn_1064d69c(int a, int b)
{
    int v0;

    fn_1064d652();
    ((S1 *)&g_10658f68)->fn_1064cf1c(a, b);
    v0 = ((S2 *)&g_10658f68)->fn_1064d125();
    fn_106129db();
    return v0;
}
