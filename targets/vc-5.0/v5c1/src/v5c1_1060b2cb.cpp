// 0x1060b2cb MATCH flags=/O2 size=64
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned char f20; int fn_1060b2cb(S2 *); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { S4 *f0; };
struct S4 { virtual void vf0(void); virtual void vf1(void); virtual int vf2(S2 *); };
extern S3 *g_106518c0;

int S1::fn_1060b2cb(S2 *p1)
{
    if (this->f0 == 0) {
        if (this->f4 == 0) {
            this->f8 = p1;
            this->f0 = p1->f8;
            return 1;
        }
    }
    g_106518c0->f0->vf2(p1);
    this->f20 = 0;
    return 0;
}
