// 0x10447e63 OPEN flags=/O2 size=165
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual int vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); int f4; int fn_10447e63(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual int vf52(void); virtual int vf53(void); };
extern int g_104c58b0;
extern int g_104d13d8;
extern int g_104d13dc;
extern unsigned char g_104d1cd5;
extern unsigned char g_104d2098;
extern unsigned char g_104d20b0;
extern S2 *g_104dce60;
extern int g_104de32c;
int fn_10404bf1(int, int);
int fn_10488d3b(int, int, int);
extern "C" __declspec(dllimport) int fopen(int, int);
extern "C" __declspec(dllimport) int ftell(int);
extern "C" __declspec(dllimport) int setvbuf(int, int, int, int);

int S1::fn_10447e63(void)
{
    int v0 = fopen(this->f4, (int)&g_104c58b0);

    g_104de32c = v0;
    if (!v0) {
        fn_10488d3b(0x53, 0x154, this->f4);
        v0 = g_104de32c;
        goto L10447e85;
    }
L10447e85:
    setvbuf(v0, 0, 0, 0x1000);
    g_104dce60->vf53();
    g_104dce60->vf52();
    fn_10404bf1(0, 0);
    this->vf6();
    if ((g_104d2098 != 0) || (g_104d20b0 != 0)) {
        goto L10447eea;
    }
    for (; ; g_104d13dc = ftell(g_104de32c)) {
        g_104d1cd5 = 1;
        g_104d13d8 = 1;
        return 1;
L10447eea:
        this->vf1();
    }
}
