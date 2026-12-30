// 0x1040d986 OPEN flags=/O2 size=24
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { unsigned int f0; S3 *f4; S2 *fn_1040d986(void); };
struct S2 { unsigned char f0; };
struct S3 { S4 *f0; S3 *f4; int f8; int fc; int f10; };
struct S4 { virtual void vf0(void); virtual S2 *vf1(void); };

S2 *S1::fn_1040d986(void)
{
    S3 *v2;
    S2 *v0 = this->f4->f0->vf1();

    if (v0->f0 != 0xf7) {
        return v0;
    }
    while (1) {
        if ((v2 = this->f4)->fc != 1) {
            return v0;
        }
        if (v2) {
            this->f4 = v2->f4;
            this->f0 = v2->f8;
            if (!v2->f10) {
                goto L1045e6b1;
            }
            ((int (*)(void))v2->f10)();
        }
L1045e6b1:
        if ((v0 = this->f4->f0->vf1())->f0 != 0xf7) {
            return v0;
        }
    }
}
