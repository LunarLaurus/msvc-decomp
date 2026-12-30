// 0x10442a72 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(int, int); };
extern char g_104d2078;
extern int g_104d22e0;
extern int g_104dce74;
extern S1 *g_104e62ec;
int fn_1040b41f(int, int);

void fn_10442a72(int a)
{
    if (!g_104d2078) {
        if (a != g_104d22e0) {
            g_104e62ec->f4->v3(a, (int)&g_104dce74);
            fn_1040b41f(0x16, 0);
            g_104d22e0 = a;
        }
    }
}
