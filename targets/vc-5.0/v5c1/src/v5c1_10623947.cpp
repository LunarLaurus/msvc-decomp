// 0x10623947 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(int, int); };
extern int g_10654018;
extern S1 *g_1065c068;
extern int g_1065f2e0;
extern int g_1065f4d4;
int fn_1060104f(int, int);

void fn_10623947(int a)
{
    if (!g_1065f2e0) {
        if (a != g_1065f4d4) {
            g_1065c068->f4->v3(a, (int)&g_10654018);
            fn_1060104f(0x16, 0);
            g_1065f4d4 = a;
        }
    }
}
