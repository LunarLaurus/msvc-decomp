// 0x106226e9 OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { S5 *f0; S2 *f4; S3 *f8; int unkc; int unk10; S4 *f14; int fn_106226e9(void); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual int vf6(void); };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };
struct S4 { int fn_1064dcc8(void); };
struct S5 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual int vf9(void); };

int S1::fn_106226e9(void)
{
    return !this->f0 ? 1 : this->f4 && !this->f4->vf6() ? 0 : (this->f8 != 0) && (this->f8->vf9() == 0) ? 0 : (this->f14 != 0) && (this->f14->fn_1064dcc8() == 0) ? 0 : this->f0->vf9() != 0;
}
