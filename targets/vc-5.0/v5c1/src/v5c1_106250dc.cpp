// 0x106250dc OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; unsigned char f1c_0 : 3; unsigned char f1c_3 : 5; unsigned char f1d_0 : 1; unsigned char f1d_1 : 7; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual int vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual int vf31(void); };
struct S3 { int unk0; int f4; };
extern int g_106518bc;
extern int g_10654c80;
extern S1 *g_10654dd4;
extern int g_10654f38;
extern S2 *g_106550cc;
extern S3 *g_1065e9a0;
extern int g_1065eddc;
extern int g_10664a16;
extern int g_10665864;
extern int g_10665874;
int fn_10622f08(int, int, int, int);
int fn_10622f08(int, int, int, int, int);
int fn_10646273(int, int, int);
int fn_1064e216(void);

int fn_106250dc(void)
{
    int v0;

    if (g_106550cc->vf31() != 0) {
        if (0x8000 & g_1065eddc) {
            goto L106250ef;
        }
        if (g_10654dd4 && g_10654dd4->f1d_0) {
            if (g_10654dd4->f1c_0 == 3) {
                goto L1063bbc6;
            }
            goto L106250ef;
        }
L1063bbc6:
        fn_1064e216();
        fn_10622f08((int)&g_10654f38, (int)&g_10665874, 0x80, g_1065e9a0->f4, (v0 = g_106518bc) - g_10654c80);
        return (int)&g_10654f38;
    }
L106250ef:
    if (!g_106550cc->vf19()) {
        fn_10646273(0x49, (int)&g_10665864, 0x72);
    }
    fn_10622f08((int)&g_10654f38, (int)&g_10664a16, 0x80, g_106518bc);
    return (int)&g_10654f38;
}
