// 0x10617e70 MATCH flags=/O2 size=55
typedef struct S1 S1;
struct S1 { int fn_10617b24(void); };
extern char g_106691b8;
extern int g_10669914;
extern int g_10669928;
int fn_10601322(int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int rewind(int);

int fn_10617e70(void)
{
    ((S1 *)&g_10669914)->fn_10617b24();
    fflush(g_10669928);
    rewind(g_10669928);
    g_106691b8 = 0;
    return fn_10601322(0x11, 0);
}
