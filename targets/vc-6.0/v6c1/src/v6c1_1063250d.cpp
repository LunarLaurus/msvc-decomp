// 0x1063250d OPEN flags=/O2 size=216
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int f0; int f4; };
struct S2 { S1 *fn_10602bae(int); };
struct S3 { S6 *f0; };
struct S4 { virtual void vf0(void); virtual int vf1(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual int vf51(int, S3 *); };
struct S6 { short unk0; unsigned short f2; short unk4; unsigned short f6; int f8; };
extern int g_1065a368;
extern int g_1065d3bc;
extern S4 *g_1065d3c8;
extern int g_1065db2c;
extern int g_1065db38;
extern int g_1065ff44;
extern S5 *g_106681c4;
extern int g_10669258;
int fn_10621c4d(int, int);
int fn_106425d7(int, int, int);
extern "C" __declspec(dllimport) int ftell(int);

void fn_1063250d(void)
{
    S1 *v1;
    S1 *v3;
    S3 loc4;

    if (g_1065d3bc == 2) {
        if (g_106681c4->vf51(0, &loc4) == 0) {
            fn_106425d7(0x49, (int)&g_1065a368, 0x80c);
        }
        if (g_1065db38 != g_1065ff44) {
            v1 = ((S2 *)&g_1065db2c)->fn_10602bae(g_1065ff44);
            goto L1063255c;
        }
        v1 = (S1 *)&g_1065db38;
L1063255c:
        if (loc4.f0->f2 == (v1->f4 - v1->f0 + g_1065ff44)) {
            return;
        }
        if (g_1065db38 != g_1065ff44) {
            v3 = ((S2 *)&g_1065db2c)->fn_10602bae(g_1065ff44);
            goto L10632582;
        }
        v3 = (S1 *)&g_1065db38;
L10632582:
        loc4.f0->f6 = *(short *)((char *)v3 + 4) - *(short *)v3 + g_1065ff44;
        g_1065d3c8->vf1();
        loc4.f0->f8 = ftell(g_10669258);
        fn_10621c4d(0x16, 0);
    }
}
