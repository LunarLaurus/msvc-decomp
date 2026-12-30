// 0x1043e802 MATCH flags=/O2 size=163
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { int fn_104300e9(S8 *, int, int, int, int); };
struct S2 { S3 *f0; S6 *f4; int f8; S4 *fc; int f10; S7 *f14; int f18; S8 *f1c; unsigned char f20; unsigned char f21; char f22; S2 *fn_1043e802(S3 *, int, S4 *, int); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; S5 *f14; };
struct S4 { int unk0; int unk4; int unk8; int unkc; S7 *f10; };
struct S5 { int unk0; int unk4; S6 *f8; };
struct S6 { int unk0; int unk4; S9 *f8; };
struct S7 { int unk0; int unk4; int unk8; int unkc; S8 *f10; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual int vf5(void); };
struct S9 { int unk0; int unk4; int f8; };
extern unsigned char g_104d1bcc;
extern int g_104d2478;
extern int g_104d247c;
extern int g_104d4700;

S2 *S2::fn_1043e802(S3 *p1, int p2, S4 *p3, int p4)
{
    S8 *v3;
    S6 *v1;

    this->f0 = p1;
    this->f18 = p4;
    this->f20 = 1;
    this->f21 = 1;
    this->f22 = 0;
    this->f4 = v1 = p1->f14->f8;
    this->f8 = v1->f8->f8;
    this->fc = p3;
    this->f10 = p2;
    this->f14 = p3->f10;
    if (!(0x10 & g_104d1bcc)) {
        this->f22 = 1;
        *(int *)&g_104d1bcc |= 0x10;
    }
    g_104d247c = 0;
    g_104d2478 = 0;
    this->f1c = v3 = this->f14->f10;
    v3->vf5();
    ((S1 *)&g_104d4700)->fn_104300e9(this->f1c, 0xa, 0, 0, (int)&g_104d4700);
    return this;
}
