// 0x104548f3 OPEN flags=/O2 size=117
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S2 *f0; S3 *f4; S4 *f8; S5 *fc; int unk10; S6 *f14; unsigned char f18; char fn_104548f3(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual int vf7(void); };
struct S6 { int fn_10453719(void); };

char S1::fn_104548f3(void)
{
    int v1;

    if (!this->f0) {
        return 1;
    }
    if (this->f18 != 0) {
        return 1;
    }
    if (this->f4 && !this->f4->vf6()) {
        return 0;
    }
    if (this->f8 && !this->f8->vf9()) {
        return 0;
    }
    if (this->fc && !this->fc->vf7()) {
        return 0;
    }
    if (this->f14 && !(char)this->f14->fn_10453719()) {
        return 0;
    }
    return v1 = this->f0->vf9() != 0;
}
