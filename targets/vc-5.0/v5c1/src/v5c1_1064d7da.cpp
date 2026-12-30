// 0x1064d7da MATCH flags=/O2 size=59
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { S4 *f0; S3 *f4; S2 *f8; void fn_1064d7da(void); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual int v8(void); };
struct S3 { virtual int v0(void); };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual void v8(void); virtual void v9(void); virtual int v10(void); };

void S1::fn_1064d7da(void)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = this->f8;
    if (v0) {
        v0->v8();
        this->f8 = 0;
    }
    v1 = this->f4;
    if (v1) {
        v1->v0();
        this->f4 = 0;
    }
    v2 = this->f0;
    if (v2) {
        v2->v10();
        this->f0 = 0;
    }
}
