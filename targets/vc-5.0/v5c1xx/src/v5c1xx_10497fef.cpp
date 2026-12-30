// 0x10497fef MATCH flags=/O2 size=135
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual void vf12(void); virtual void vf13(void); virtual void vf14(void); virtual void vf15(void); virtual void vf16(void); virtual void vf17(void); virtual void vf18(void); virtual void vf19(void); virtual void vf20(void); virtual void vf21(void); virtual void vf22(void); virtual void vf23(void); virtual void vf24(void); virtual void vf25(void); virtual void vf26(void); virtual void vf27(void); virtual void vf28(void); virtual void vf29(void); virtual void vf30(void); virtual void vf31(void); virtual void vf32(void); virtual void vf33(void); virtual void vf34(void); virtual void vf35(void); virtual void vf36(void); virtual void vf37(void); virtual void vf38(void); virtual void vf39(void); virtual void vf40(void); virtual void vf41(void); virtual void vf42(void); virtual void vf43(void); virtual void vf44(void); virtual void vf45(void); virtual void vf46(void); virtual void vf47(void); virtual void vf48(void); virtual void vf49(void); virtual void vf50(void); virtual void vf51(void); virtual void vf52(void); virtual int vf53(void); int unk4[53]; int fd8; int unkdc; int fe0; int unke4[18]; int f12c; int fn_10497fef(int, S2 *); };
struct S2 { int f0; };

int S1::fn_10497fef(int p1, S2 *p2)
{
    if (this->fd8 == 0) {
        p2->f0 = 0;
    } else if (this->f12c == p1) {
        p2->f0 = 2;
    } else {
        p2->f0 = 1;
        if ((this->fe0 == 0) && this->vf53()) {
            this->f12c = p1;
            return 1;
        }
        return 0;
    }
    this->f12c = p1;
    return 1;
}
