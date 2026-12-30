// 0x1049a35a MATCH flags=/O2 size=37
struct S1;
struct S2;
struct S1 { virtual void v0(void); virtual void v1(void); virtual void v2(void); virtual S2 *v3(int, int); };
struct S2 { int fn_1040d2a9(int); };

int __stdcall fn_1049a35a(S1 *a, int b)
{
    S2 *v0;

    v0 = a->v3(b, 1);
    if (v0) {
        return v0->fn_1040d2a9(1);
    }
    return 0;
}
