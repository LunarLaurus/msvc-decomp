// 0x10620780 OPEN flags=/O2 size=16
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(int, int); };
extern char g_1065dec4;
extern int g_1065e0c8;
extern int g_106681d4;
extern S1 *g_1066eaf0;
int fn_10601322(int, int);

void fn_10620780(int a)
{
    if (!g_1065dec4) {
        if (a != g_1065e0c8) {
            g_1066eaf0->f4->v3(a, (int)&g_106681d4);
            fn_10601322(0x16, 0);
            g_1065e0c8 = a;
        }
    }
}
