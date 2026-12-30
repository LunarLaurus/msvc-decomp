// 0x1045472c OPEN flags=/O2 size=389
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { char fn_104548f3(void); };
struct S2 { int f0; int unk4[64]; };
struct S3 { virtual int vf0(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S2 *); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual int vf13(int); };
extern int g_104bc00c;
extern int g_104d20a4;
extern int g_104d241c;
extern int g_104d2420;
extern int g_104d2424;
extern int g_104d2428;
extern S3 *g_104dce60;
extern int g_104de328;
extern int g_104de32c;
extern unsigned char g_104ded89;
extern int g_104ded8c;
extern int g_104e2808;
extern int g_104e2814;
extern int g_104e33a8;
extern S4 *g_104e62f0;
extern S5 *g_104e6310;
int fn_1040110a(int);
int fn_104011d8(int);
int fn_1043fc1c(int, int, int);
int fn_104548b1(void);
int fn_104548cf(int);
int fn_10488c94(int, int);
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int fflush(int);
extern "C" __declspec(dllimport) int ftell(int);
void fn_104549d4(void);

void fn_1045472c(void)
{
    int v1;
    int v3;
    S2 loc260;

    if (g_104de328) {
        if (g_104e2808 == 1) {
            goto L1045474d;
        }
        if (g_104ded89) {
L1045474d:
            if (!g_104e2814) {
                g_104e2814 = fn_104011d8(0x8000);
            }
            if ((g_104e33a8 = fflush(g_104de32c)) == -1) {
                fn_10488d3b(0x58, 0x153, 0);
            }
            if ((g_104e33a8 = fn_104548b1() & 0xff) != 1) {
                fn_10488d3b(0x58, 0x153, 0);
            }
            g_104d241c = fn_1043fc1c(g_104de32c, g_104ded8c, 0x7fffffff);
        }
    }
    if (g_104e2814) {
        fn_1040110a(g_104e2814);
    }
    if (g_104e62f0) {
        if (g_104ded89) {
            g_104e33a8 = v1 = ftell(g_104ded8c);
            if (v1 == -1) {
                v1 = fn_10488d3b(0x57, 0x158, g_104d20a4);
                goto L104547f3;
            }
L104547f3:
            g_104d2420 = v1;
            fn_104548cf((int)&g_104d2424);
        }
        if (!((S1 *)&g_104e62f0)->fn_104548f3() || (g_104ded89 && !g_104e62f0->vf13((int)fn_104549d4))) {
            goto L10488045;
        }
    }
    for (; ; fn_10488c94(0x1d7, g_104e62f0->vf3(&loc260))) {
        if (g_104e6310) {
            if (g_104ded89) {
                if (!g_104e62f0) {
                    g_104e33a8 = v3 = ftell(g_104ded8c);
                    if (-1 == v3) {
                        v3 = fn_10488d3b(0x57, 0x158, g_104d20a4);
                    }
                    g_104d2420 = v3;
                }
                fn_104548cf((int)&g_104d2428);
            }
            if (!g_104dce60->vf0() || !((S1 *)&g_104e6310)->fn_104548f3()) {
                break;
            }
            if (g_104ded89 && !g_104e6310->vf13((int)fn_104549d4)) {
                goto L1048809d;
            }
            return;
        }
        return;
L10488045:
        ;
    }
L1048809d:
    fn_10488c94(0x1d7, g_104e6310->vf3(&loc260));
}
