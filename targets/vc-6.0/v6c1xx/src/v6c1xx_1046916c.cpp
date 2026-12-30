// 0x1046916c OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
extern S1 *g_104d13e0;
extern int g_104d1bc8;
extern int g_104d2094;
extern int g_104dd9c8;
extern int g_104de310;
extern int g_104de328;
extern int g_104de344;
extern int g_104de378;
S1 *fn_104011f5(void);
int fn_1043f343(int);
int fn_10453d03(void);
int fn_10488c94(int, int);

void fn_1046916c(void)
{
    if (g_104d2094 == 0) {
        fn_1043f343(g_104de378);
        fn_10453d03();
        goto L104439ad;
    }
    if (!((g_104de310 > 1) + g_104de344)) {
        fn_10488c94(0x359, g_104d2094);
        goto L104439ad;
    }
L104439ad:
    if (g_104de328) {
        g_104d13e0->vf5(0);
    }
    g_104dd9c8 = 1;
    g_104d13e0 = fn_104011f5();
    g_104d1bc8 |= 0x80;
}
