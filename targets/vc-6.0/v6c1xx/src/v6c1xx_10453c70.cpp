// 0x10453c70 MATCH flags=/O2 size=75
struct S1;
struct S2;
struct S3;
struct S1 { S3 *f0; int unk4; S2 *f8; void fn_10453c70(void); };
struct S2 { S2 *f0; S2 *f4; int unk8; S2 *fc; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual int v6(void); };
int fn_1040cb7b(S2 *);

void S1::fn_10453c70(void)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    S3 *v3;

    v0 = this->f8;
    if (v0) {
        v1 = v0;
        do {
            v2 = v1->f0;
            fn_1040cb7b(v1->f4);
            fn_1040cb7b(v1->fc);
            fn_1040cb7b(v1);
            v1 = v2;
        } while (v1);
    }
    v3 = this->f0;
    this->f8 = 0;
    if (v3) {
        v3->v6();
        this->f0 = 0;
    }
}
