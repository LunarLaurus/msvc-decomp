// 0x10433dd6 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(int, int); };
extern int g_104bf5a4;
extern S1 *g_104cb000;
extern int g_104cd488;
extern int g_104cd6ec;
int fn_104016d4(int, int);

void fn_10433dd6(int a)
{
    if (!g_104cd488) {
        if (a != g_104cd6ec) {
            g_104cb000->f4->v3(a, (int)&g_104bf5a4);
            fn_104016d4(0x16, 0);
            g_104cd6ec = a;
        }
    }
}
