// 0x1063e539 MATCH flags=/O2 size=23
struct S1;
struct S1 { virtual int v0(void); virtual void v1(void); virtual int v2(int); int fn_1063e539(void); };

int S1::fn_1063e539(void)
{
    int v0;

    v0 = this->v0();
    this->v2(v0);
    return v0;
}
