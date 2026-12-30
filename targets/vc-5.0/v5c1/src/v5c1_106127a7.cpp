// 0x106127a7 OPEN flags=/O2 size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_10655c34;
extern int g_10655c38;
extern int g_10655c3c;
extern int g_1065ede4;
extern int g_1065f2e0;
extern int g_1065f3d8;
extern int g_1065f508;
int fn_106123f6(int);
int fn_10612830(void);
int fn_106128b1(int);
int fn_10612998(void);
int fn_10612999(void);
int fn_10612b49(int, int);
int fn_106134f4(void);
extern "C" __declspec(dllimport) int DebugBreak(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemInfo(int);
void fn_106238da(void);

void fn_106127a7(int p1, int p2)
{
    g_1065f3d8 = 1;
    fn_10612830();
    fn_106123f6((int)fn_106238da);
    g_10655c38 = p1;
    g_10655c3c = p2;
    fn_106128b1(p2);
    fn_10612998();
    GetSystemInfo((int)&g_1065f508);
    fn_10612999();
    fn_10612b49(p1, p2);
    if (g_10655c34 != 0) {
        DebugBreak();
    }
    if (g_1065f2e0) {
        g_1065ede4 |= 0x2000;
        fn_106134f4();
        return;
    }
    g_1065ede4 &= -0x2001;
    fn_106134f4();
}
