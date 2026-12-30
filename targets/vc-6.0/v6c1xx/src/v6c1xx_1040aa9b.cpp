// 0x1040aa9b MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); virtual void v1(void); virtual int v2(int); int fn_1040aa9b(void); };

int S1::fn_1040aa9b(void)
{
    int v0;

    v0 = this->v0();
    this->v2(v0);
    return v0;
}
