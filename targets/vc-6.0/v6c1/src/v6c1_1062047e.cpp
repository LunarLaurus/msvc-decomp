// 0x1062047e OPEN flags=/O2 size=83
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int); };
extern S1 *g_1065d3c4;
extern int g_1065da18;
extern unsigned char g_1065ded8;
extern int g_1065dedc;
extern unsigned char g_1065def5;
extern int g_10668904;
extern int g_1066923c;
extern int g_10669254;
extern unsigned int g_10669270;
extern int g_106692a4;
extern int g_1066bcd4;
S1 *fn_10617a2a(void);
int fn_1062c653(int);
int fn_10631aa9(void);
int fn_10640f47(void);
int fn_1064244b(int, int);

int fn_1062047e(void)
{
    int v2;

    if (g_1065ded8 != 0) {
        if (g_1065def5 != 0) {
            goto L1062048b;
        }
        if (g_1065dedc == 0) {
            fn_1062c653(g_106692a4);
            fn_10640f47();
        } else if (!((g_1066923c > 1) + g_10669270)) {
            fn_1064244b(0x359, g_1065dedc);
        }
        goto L10620498;
    }
L1062048b:
    if (g_1066bcd4 != 0) {
        fn_10631aa9();
    }
L10620498:
    if (g_10669254 != 0) {
        g_1065d3c4->vf5(0);
    }
    g_10668904 = 1;
    g_1065d3c4 = fn_10617a2a();
    g_1065da18 = v2 = g_1065da18 | 0x80;
    return v2;
}
