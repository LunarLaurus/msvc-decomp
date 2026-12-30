// 0x1064d19f MATCH flags=/O2 size=95
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S2 *f0; S3 *f4; S4 *f8; int unkc; int unk10; S5 *f14; unsigned char f18; char fn_1064d19f(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
struct S5 { int fn_1064d590(void); };

char S1::fn_1064d19f(void)
{
    int v1;

    if (this->f0 == 0) {
        return 1;
    }
    if (this->f18) {
        return 1;
    }
    if (!this->f4 || (this->f4->vf6() != 0)) {
        if (this->f8 && (this->f8->vf9() == 0)) {
            return 0;
        }
        if (!this->f14 || ((char)this->f14->fn_1064d590() != 0)) {
            return v1 = this->f0->vf9() != 0;
        }
        return 0;
    }
    return 0;
}
