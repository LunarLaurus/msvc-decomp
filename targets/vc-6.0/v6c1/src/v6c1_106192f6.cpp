// 0x106192f6 OPEN flags=/O2 size=246
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0[131]; int f20c; int fn_106193ec(void); };
extern int g_1065d3d8;
extern int g_1065d46c;
extern S1 *g_1065d4f8;
extern unsigned char g_1065db69;
extern unsigned char g_1065dec4;
extern int g_1065df08;
extern unsigned short g_1065df48;
extern int g_1065df4c;
extern int g_106681d8;
extern int g_10668990;
extern unsigned char g_106691b8;
extern unsigned char g_106691b9;
extern unsigned char g_10669264;
extern int g_10669290;
extern int g_106692b4;
extern int g_106692bc;
extern int g_106692f8;
extern int g_10669304;
int fn_10604632(int);
int fn_10617ea7(int, int);
int fn_10618e61(void);
int fn_10618fdc(int);
int fn_106190f6(int, int, int);
int fn_106194e1(int);

void fn_106192f6(int p1)
{
    if (g_106692f8) {
        if (g_1065d3d8 == 4) {
            fn_10618e61();
            goto L1061937c;
        }
        if (g_10669264 == 0) {
            if (p1 == 0) {
                fn_10604632(0x24);
            }
            fn_10618fdc(g_106692b4);
            if (g_1065db69 != 0) {
                fn_10604632(0x12);
            }
            fn_10617ea7(0x47, 0);
        }
        fn_10618e61();
        g_1065d4f8->fn_106193ec();
        if (g_10669264 != 0) {
            goto L1061937c;
        }
        fn_10617ea7(0x54, fn_106190f6(0, 0, 4));
    }
L1061937c:
    g_1065d4f8->f20c = 0;
    if (p1 != 0) {
        if (g_1065dec4 != 0) {
            goto L10619390;
        }
        g_106681d8 = 0;
    }
L10619390:
    fn_106194e1(g_106692f8);
    g_1065d46c = 0;
    g_10669304 = 0;
    g_106692bc = 0;
    g_10669290 = 0;
    g_106691b8 = 0;
    g_1065df4c = (int)&g_10668990;
    g_106691b9 = 0;
    g_1065df08 = 0;
    g_1065df48 = 0;
}
