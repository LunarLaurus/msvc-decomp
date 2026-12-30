// 0x104a0c56 MATCH flags=/O2 size=80
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S5 *f0; S4 *f4; S3 *f8; S2 *fc; void fn_104a0c56(void); };
struct S2 { virtual void v0(void); virtual int v1(int); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual int v8(void); };
struct S4 { virtual int v0(void); };
struct S5 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual int v10(void); };

void S1::fn_104a0c56(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;

    v0 = this->fc;
    if (v0) {
        v0->v1(0);
        this->fc = 0;
    }
    v1 = this->f8;
    if (v1) {
        v1->v8();
        this->f8 = 0;
    }
    v2 = this->f4;
    if (v2) {
        v2->v0();
        this->f4 = 0;
    }
    v3 = this->f0;
    if (v3) {
        v3->v10();
        this->f0 = 0;
    }
}
