// 0x10486389 MATCH flags=/O2 size=18
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; S2 *f8; int fn_10486389(int a); };
struct S2 { S3 *f0; };
struct S3 { virtual void v0(void); virtual void v1(void); virtual int v2(int); };

int S1::fn_10486389(int a)
{
    return this->f8->f0->v2(a);
}
