// 0x10624b1c OPEN flags=/O2 size=109
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
struct S1 { S6 *f0; };
struct S2 { S7 *f0; int f4; int f8; int fc; int f10; int f14; };
struct S3 { S7 *f0; unsigned int f4; char fn_10624b1c(S4 *); };
struct S4 { int f0; int unk4; int f8; };
struct S5 { int f0; int unk4[64]; };
struct S6 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(int, int); };
struct S7 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(S5 *); };
extern int g_10652210;
unsigned int fn_1064244b(int, S5 *);

char S3::fn_10624b1c(S4 *p1)
{
    S2 loc284;
    S5 loc260;

    loc284.f0 = this->f0;
    loc284.f4 = this->f4;
    loc284.f8 = p1->f8;
    loc284.fc = p1->f0;
    loc284.f10 = 0;
    loc284.f14 = 0;
    if (((int (__stdcall *)(S1 *, S2 *, int, int))g_10652210)((S1 *)((int)this + 0xc), &loc284, 1, 0)) {
        ((S1 *)((int)this + 0xc))->f0->vf5((int)this + 0x10, p1->f8);
        return 1;
    }
    this->f0->vf3(&loc260);
    fn_1064244b(0x1d7, &loc260);
    return 0;
}
