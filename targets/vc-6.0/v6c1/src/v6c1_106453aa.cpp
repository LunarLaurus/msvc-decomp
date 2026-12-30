// 0x106453aa MATCH flags=/O2 size=98
struct S1;
struct S1 { int fn_10644aed(int, int); };
extern char g_1065def6;
extern int g_1065e15c;
extern int g_1065e164;
extern int g_1065e168;
extern char g_1065e54c;
extern int g_106696b4;
extern int g_10669914;
extern int g_10669b74;
extern int g_10669cb8;
int fn_10644f02(void);

void fn_106453aa(char a)
{
    char v0;

    if (!g_1065def6) {
        fn_10644f02();
    }
    ((S1 *)&g_10669914)->fn_10644aed(g_10669cb8, g_1065e15c);
    ((S1 *)&g_106696b4)->fn_10644aed(g_10669cb8, g_1065e164);
    v0 = a;
    g_1065e54c = v0;
    if (v0) {
        ((S1 *)&g_10669b74)->fn_10644aed(g_10669cb8, g_1065e168);
    }
}
