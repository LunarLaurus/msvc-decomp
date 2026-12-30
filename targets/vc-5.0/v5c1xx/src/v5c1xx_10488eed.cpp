// 0x10488eed MATCH flags=/O2 size=99
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { S3 *f0; };
struct S3 { S4 *f0; int unk4; int f8; };
struct S4 { int unk0; int unk4; S5 *f8; };
struct S5 { unsigned char f0; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual int vf44(void); };
extern S6 *g_104c0b48;
int fn_1042088a(int, int);
int fn_1042088a(int, int, S5 *, int);
int fn_104aeb4a(S1 *);

int fn_10488eed(int p1, S1 *p2)
{
    S4 *v0;
    int v2;

    g_104c0b48->vf44();
    v2 = p2->f10->f0->f8;
    v0 = p2->f10->f0->f0;
    if (v2) {
        if (!v0 || (v0->f8->f0 != 0xf)) {
            fn_1042088a(4, 0x205);
            return fn_104aeb4a(p2);
        }
        fn_1042088a(4, 0x204, v0->f8, v2);
    } else {
        fn_1042088a(4, 0x205);
    }
    return fn_104aeb4a(p2);
}
