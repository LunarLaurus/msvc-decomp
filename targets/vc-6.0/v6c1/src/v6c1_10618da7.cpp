// 0x10618da7 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual int v3(void); };
struct S2 { int fn_10618e0a(void); };
extern S1 *g_1065d3c4;
extern int g_1065d3d8;
extern S2 *g_1065d4f8;
extern char g_1065da14;
extern short g_1065df48;
extern char g_106691b8;
extern char g_106691b9;
extern char g_10669264;
int fn_1064258b(int);
int fn_10617ea7(int, int);

void fn_10618da7(void)
{
    char v1;

    g_1065d3c4->v3();
    if ((unsigned char)g_106691b9 >= 249) {
        goto L10638435;
    }
    for (;;) {
        v1 = g_106691b9 + 1;
        g_1065df48++;
        g_106691b9 += 1;
        g_106691b8 = v1;
        if (g_1065d3d8 != 4) {
            if (!((g_1065da14 & 0x20))) {
                g_1065d4f8->fn_10618e0a();
            }
            if (g_10669264) {
                    return;
                goto L10638435;
            }
            fn_10617ea7(0x53, 0);
        }
        return;
L10638435:
        fn_1064258b(0x3d);
    }
}
