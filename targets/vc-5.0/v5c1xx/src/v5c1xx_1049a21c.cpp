// 0x1049a21c OPEN flags=/O2 size=80
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { S3 *f0; void fn_1049a21c(int, S2 *); };
struct S2 { int f0; S5 *f4; };
struct S3 { S6 *f0; S3 *f4; int f8; };
struct S4 { int f0; S5 *f4; };
struct S5 { int unk0; int unk4; int f8; };
struct S6 { int unk0; int unk4; int unk8; int unkc; S7 *f10; };
struct S7 { S8 *f0; };
struct S8 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual S4 *vf3(int, int); };

void S1::fn_1049a21c(int p1, S2 *p2)
{
    S3 *v0;
    S4 *v2;
    int v3;
    S5 *v4;

    for (v0 = this->f0; v0 != 0; v0 = v0->f4) {
        if ((unsigned int)v0->f8 > 0) {
            if (v2 = v0->f0->f10->f0->vf3(p1, 1)) {
                v3 = v2->f0;
                v4 = v2->f4;
                if (p2->f0 != 0) {
                    p2->f4->f8 = v2->f0;
                    goto L1049a254;
                }
                p2->f0 = v3;
L1049a254:
                p2->f4 = v4;
            }
        }
    }
}
