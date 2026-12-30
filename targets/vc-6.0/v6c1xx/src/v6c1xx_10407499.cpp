// 0x10407499 MATCH flags=/O2 size=46
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual S3 *vf26(int, int); };
struct S3 { int f0; };
extern S2 *g_104d13e0;
int fn_104074c7(int, S1 *);

void fn_10407499(int p1, S1 *p2)
{
    S1 *v0;

    v0->f1c = g_104d13e0->vf26((int)&p2, v0->f1c)->f0;
    fn_104074c7(p1, v0);
}
