// 0x10487b29 MATCH flags=/O2 size=94
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[27]; int f6c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual int vf27(void); int f4; };
extern int g_104c9640;
extern S2 *g_104cc3e4;
extern S2 *g_104cc3e8;
unsigned int fn_1041ed31(S2 *);
extern "C" __declspec(dllimport) int free(int);

void fn_10487b29(void)
{
    S2 *v0;
    S2 *v1;

    if (v0 = g_104cc3e4) {
        v0->vf27();
        if (v1 = g_104cc3e4) {
            *(int *)((char *)v1 + 0) = (int)(S1 *)&g_104c9640;
            free(v1->f4);
            fn_1041ed31(v1);
        }
        g_104cc3e4 = 0;
    }
    if (!g_104cc3e8) {
        return;
    }
    fn_1041ed31(g_104cc3e8);
    g_104cc3e8 = 0;
}
