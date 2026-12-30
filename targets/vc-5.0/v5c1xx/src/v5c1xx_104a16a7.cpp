// 0x104a16a7 MATCH flags=/O2 size=182
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { char unk0; unsigned char f1_0 : 2; unsigned char f1_2 : 1; unsigned char f1_3 : 5; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; unsigned char f1d_0 : 1; unsigned char f1d_1 : 7; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual int vf31(void); };
struct S3 { int unk0; int f4; };
extern int g_104ba8f4;
extern int g_104c06d0;
extern S1 *g_104c0824;
extern int g_104c0988;
extern S2 *g_104c0b48;
extern S3 *g_104ccb08;
extern int g_104ccf74;
extern int g_104db086;
extern int g_104db7ac;
extern int g_104db7bc;
int fn_10433ed7(int, int, int, int);
int fn_10433ed7(int, int, int, int, int);
int fn_10491a95(int, int, int);
int fn_104a175d(void);

char fn_104a16a7(void)
{
    int v1;

    if (g_104c0b48->vf31() && !(g_104ccf74 & 0x8000)) {
        if (!g_104c0824 || !g_104c0824->f1d_0) {
            goto L104a16e0;
        }
        if ((g_104c0824->f1c_0 == 3) && !g_104c0824->f1_2) {
L104a16e0:
            fn_104a175d();
            fn_10433ed7((int)&g_104c0988, (int)&g_104db7bc, 0x80, g_104ccb08->f4, (v1 = g_104ba8f4) - g_104c06d0);
            return (int)&g_104c0988;
        }
    }
    if (g_104c0b48->vf19() == 0) {
        fn_10491a95(0x49, (int)&g_104db7ac, 0x72);
    }
    fn_10433ed7((int)&g_104c0988, (int)&g_104db086, 0x80, g_104ba8f4);
    return (int)&g_104c0988;
}
