// 0x106105cf MATCH flags=/O2 size=78
typedef struct S1 S1;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual int vf23(void); };
extern int g_106518bc;
extern unsigned short g_10653be4;
extern int g_1065e224;
extern int g_1065e3c4;
extern S1 *g_1065e3cc;
S1 *fn_106101c5(void);
S1 *fn_10610591(void);

int __stdcall fn_106105cf(int p1)
{
    int v3;
    S1 *v0;
    S1 *v1;

    if (g_1065e224 != 0) {
        return g_1065e224;
    }
    g_10653be4 = v3 = g_106518bc;
    if (g_1065e3c4 != 1) {
        if (p1 == 0) {
            g_1065e3cc = v0 = fn_10610591();
            return v0->vf23();
        }
    }
    g_1065e3cc = v1 = fn_106101c5();
    return v1->vf23();
}
