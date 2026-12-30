// 0x10647c2e MATCH flags=/O2 size=98
struct S1;
struct S1 { int fn_106475c6(int, int); };
extern int g_10653ec0;
extern int g_10654038;
extern int g_10654df0;
extern int g_106550a0;
extern int g_1065f32c;
extern int g_1065f564;
extern int g_1065f56c;
extern int g_1065f570;
extern int g_1065f958;
int fn_10647999(void);

void fn_10647c2e(int a)
{
    if (!g_1065f32c) {
        fn_10647999();
    }
    ((S1 *)&g_10653ec0)->fn_106475c6(g_106550a0, g_1065f564);
    ((S1 *)&g_10654df0)->fn_106475c6(g_106550a0, g_1065f56c);
    g_1065f958 = a;
    if (a) {
        ((S1 *)&g_10654038)->fn_106475c6(g_106550a0, g_1065f570);
    }
}
