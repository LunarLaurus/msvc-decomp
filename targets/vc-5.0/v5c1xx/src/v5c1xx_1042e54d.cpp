// 0x1042e54d MATCH flags=/O2 size=61
typedef struct S1 S1;
struct S1 { int fn_10403982(void); };
extern char g_104c06cc;
extern int g_104bf358;
extern int g_104bf36c;
int fn_104016d4(int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int rewind(int);

int fn_1042e54d(void)
{
    ((S1 *)&g_104bf358)->fn_10403982();
    fflush(g_104bf36c);
    rewind(g_104bf36c);
    g_104c06cc = 0;
    return fn_104016d4(0x11, 0);
}
