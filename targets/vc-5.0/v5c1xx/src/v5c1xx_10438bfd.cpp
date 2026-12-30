// 0x10438bfd OPEN flags=/O2 size=137
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
extern int g_104c1704;
extern int g_104c1708;
extern int g_104c170c;
extern int g_104ccf7c;
extern int g_104cd488;
extern unsigned int g_104cd5c0;
extern int g_104cd7b8;
int fn_104386ae(int);
int fn_10438c86(void);
int fn_10438d07(int);
int fn_10438df0(void);
int fn_10438df1(void);
int fn_10438fad(int, int);
int fn_10439974(void);
extern "C" __declspec(dllimport) int DebugBreak(void);
extern "C" __declspec(dllimport) int __stdcall GetSystemInfo(int);
void fn_104346d3(void);

void fn_10438bfd(int p1, int p2)
{
    g_104cd5c0 = 1;
    fn_10438c86();
    fn_104386ae((int)fn_104346d3);
    g_104c1708 = p1;
    g_104c170c = p2;
    fn_10438d07(p2);
    fn_10438df0();
    GetSystemInfo((int)&g_104cd7b8);
    fn_10438df1();
    fn_10438fad(p1, p2);
    if (g_104c1704 != 0) {
        DebugBreak();
    }
    if (g_104cd488) {
        g_104ccf7c |= 0x2000;
        fn_10439974();
        return;
    }
    g_104ccf7c &= -0x2001;
    fn_10439974();
}
