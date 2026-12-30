// 0x10468bc3 MATCH flags=/O2 size=18
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; S2 *f4; int fn_10468bc3(int a); };
struct S2 { S3 *f0; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(int); };

int S1::fn_10468bc3(int a)
{
    return this->f4->f0->v2(a);
}
