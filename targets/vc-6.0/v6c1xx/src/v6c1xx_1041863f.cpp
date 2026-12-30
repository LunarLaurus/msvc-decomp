// 0x1041863f OPEN flags=/O2 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { short unk0; unsigned char f2_0 : 2; unsigned char f2_2 : 1; unsigned char f2_3 : 5; unsigned char f3_0 : 1; unsigned char f3_1 : 7; short unk4; short f6; };
struct S2 { unsigned char f0_0 : 5; unsigned char f0_5 : 3; char unk1; unsigned char f2_0 : 3; unsigned char f2_3 : 1; unsigned char f2_4 : 4; char unk3; short unk4; short f6; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0[15]; short unk3c; unsigned char f3e_0 : 1; unsigned char f3e_1 : 7; unsigned char f3f_0 : 1; unsigned char f3f_1 : 7; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual int vf27(void); };
extern int g_104d15c0;
extern S4 *g_104dce60;
int fn_104252fd(S2 *, int);

void fn_1041863f(S1 *p1)
{
    S2 *v2;

    if (v2 = (S2 *)((int *)g_104d15c0)[1 + p1->f6]) {
        do {
            v2->f2_3 = 0;
            if ((v2->f0_0 == 4) && v2->f24->f3e_0) {
                if (v2->f24->f3f_0) {
                    goto L10418675;
                }
                fn_104252fd(v2, 0);
                if (p1->f2_2 || p1->f3_0) {
                    goto L10418675;
                }
                g_104dce60->vf27();
            }
L10418675:
            v2 = (S2 *)((int *)g_104d15c0)[1 + v2->f6];
        } while (v2 != 0);
    }
}
