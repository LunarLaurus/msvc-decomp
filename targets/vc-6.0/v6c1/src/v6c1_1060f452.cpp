// 0x1060f452 MATCH flags=/O2 size=16
struct S1;
struct S2;
struct S1 { int unk0; S2 *f4; int fn_1060f452(int a); };
struct S2 { virtual void v0(void); virtual int v1(int); };

int S1::fn_1060f452(int a)
{
    return this->f4->v1(a);
}
