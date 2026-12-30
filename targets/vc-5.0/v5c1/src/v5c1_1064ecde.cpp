// 0x1064ecde MATCH flags=/O2 size=43
extern int g_1065a064;
int fn_1064ea5f(void);
int fn_106460be(int, int);

void fn_1064ecde(int a, int b)
{
    int v0;

    v0 = g_1065a064;
    g_1065a064 = b;
    fn_106460be(a, fn_1064ea5f());
    g_1065a064 = v0;
}
