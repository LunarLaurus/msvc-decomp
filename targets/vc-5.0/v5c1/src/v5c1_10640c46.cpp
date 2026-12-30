// 0x10640c46 MATCH flags=/O2 size=126
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { short unk0; unsigned short f2; short unk4; unsigned short f6; int f8; };
struct S2 { S1 *f0; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual int vf51(int, S2 *); };
struct S4 { virtual void vf0(void); virtual int vf1(void); };
extern int g_106518bc;
extern int g_10655064;
extern S3 *g_106550cc;
extern int g_1065e3c4;
extern S4 *g_1065e3d0;
extern int g_10662a00;
int fn_106402e4(int, int);
int fn_10646273(int, int, int);
extern "C" __declspec(dllimport) int ftell(int);

void fn_10640c46(void)
{
    int v1;
    S2 loc4;

    if (g_1065e3c4 == 2) {
        if (g_106550cc->vf51(0, &loc4) == 0) {
            fn_10646273(0x49, (int)&g_10662a00, 0x875);
        }
        if (loc4.f0->f2 != (v1 = g_106518bc)) {
            loc4.f0->f6 = v1;
            g_1065e3d0->vf1();
            loc4.f0->f8 = ftell(g_10655064);
            fn_106402e4(0x16, 0);
        }
    }
}
