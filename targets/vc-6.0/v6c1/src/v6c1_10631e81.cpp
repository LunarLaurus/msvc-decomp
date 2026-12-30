// 0x10631e81 MATCH flags=/O2 size=91
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[22]; int f58; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual int vf22(void); unsigned int f4; };
extern int g_106539c0;
extern S2 *g_1065d3c8;
extern S2 *g_1065d3cc;
int fn_106179dd(S2 *);
extern "C" __declspec(dllimport) int free(int);

void fn_10631e81(void)
{
    S2 *v0;

    if (g_1065d3c8) {
        g_1065d3c8->vf22();
        if (v0 = g_1065d3c8) {
            *(int *)(0 + (char *)v0) = (int)(S1 *)&g_106539c0;
            free(v0->f4);
            fn_106179dd(v0);
        }
        g_1065d3c8 = 0;
    }
    if (g_1065d3cc) {
        fn_106179dd(g_1065d3cc);
        g_1065d3cc = 0;
    }
}
