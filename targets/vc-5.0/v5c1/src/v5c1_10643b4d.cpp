// 0x10643b4d MATCH flags=/O2 size=79
struct S1;
struct S1 { int fn_1060a3aa(void); };
extern int g_106518b8;
extern int g_106518bc;
extern int g_10654f30;
extern int g_10655924;
extern int g_1065f5a4;
int fn_10611f8c(int);
int fn_1060ab9e(int, int, int, int, int);

void fn_10643b4d(void)
{
    int v0;

    v0 = g_106518bc;
    fn_10611f8c(g_1065f5a4);
    g_10655924 = g_1065f5a4;
    fn_1060ab9e(((S1 *)&g_106518b8)->fn_1060a3aa(), 0, 2, 0, 0);
    g_106518bc = v0;
    g_10654f30 += 1;
}
