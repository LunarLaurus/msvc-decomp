// 0x104244c0 MATCH flags=/O2 size=16
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_104244c0(int a); };
struct S2 { virtual void v0(void); virtual void v1(void); virtual int v2(int); };

int S1::fn_104244c0(int a)
{
    return this->f4->v2(a);
}
