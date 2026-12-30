// 0x106121b1 MATCH flags=/O2 size=61
typedef struct S1 S1;
struct S1 { int fn_1060fe60(void); };
extern char g_10654c7c;
extern int g_10653ec0;
extern int g_10653ed4;
int fn_1060104f(int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int rewind(int);

int fn_106121b1(void)
{
    ((S1 *)&g_10653ec0)->fn_1060fe60();
    fflush(g_10653ed4);
    rewind(g_10653ed4);
    g_10654c7c = 0;
    return fn_1060104f(0x11, 0);
}
