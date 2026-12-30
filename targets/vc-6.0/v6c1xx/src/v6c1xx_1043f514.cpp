// 0x1043f514 MATCH flags=/O2 size=55
typedef struct S1 S1;
struct S1 { int fn_10427135(void); };
extern char g_104de28c;
extern int g_104de9e8;
extern int g_104de9fc;
int fn_1040b41f(int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int rewind(int);

int fn_1043f514(void)
{
    ((S1 *)&g_104de9e8)->fn_10427135();
    fflush(g_104de9fc);
    rewind(g_104de9fc);
    g_104de28c = 0;
    return fn_1040b41f(0x11, 0);
}
