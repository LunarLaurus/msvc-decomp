// 0x104932c8 OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S3 *f0; void fn_104932c8(int, S2 *); };
struct S2 { int f0; S5 *f4; };
struct S3 { S6 *f0; S3 *f4; unsigned int f8; };
struct S4 { int f0; S5 *f4; };
struct S5 { int unk0; int unk4; int f8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; S7 *f14; };
struct S7 { S8 *f0; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual S4 *vf3(int, int); };

void S1::fn_104932c8(int p1, S2 *p2)
{
    S4 *v2;
    S3 *v0;
    S5 *v1;
    int v3;

    for (v0 = this->f0; v0 != 0; v0 = v0->f4) {
        if (v0->f8 > 0) {
            if (!(v2 = v0->f0->f14->f0->vf3(p1, 1))) {
                goto L10493303;
            }
            v3 = v2->f0;
            v1 = v2->f4;
            if (p2->f0 != 0) {
                p2->f4->f8 = v3;
                goto L10493300;
            }
            p2->f0 = v3;
L10493300:
            p2->f4 = v1;
        }
L10493303:
        ;
    }
}
