// 0x1048aacf MATCH flags=/O2 size=91
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { char fn_1049556a(S2 *); };
struct S2 { S4 *f0; };
struct S3 { int fn_1048aa59(void); void fn_1048aacf(void); };
struct S4 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual void v3(void); virtual void v4(void); virtual void v5(void); virtual void v6(void); virtual void v7(void); virtual int v8(void); };
extern int g_104e4508;

void S3::fn_1048aacf(void)
{
    S2 *v0;

    this->fn_1048aa59();
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)this + 8));
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)this + 12));
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)this + 24));
    ((S1 *)&g_104e4508)->fn_1049556a((S2 *)((char *)this + 16));
    v0 = (S2 *)((int)this + 0x14);
    if (((S1 *)&g_104e4508)->fn_1049556a(v0)) {
        v0->f0->v8();
    }
}
