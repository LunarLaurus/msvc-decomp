// 0x1064e1f2 MATCH flags=/O2 size=36
struct S1;
struct S1 { int fn_1064dcc8(void); int fn_1064d975(void); int fn_1064e1f2(void); };
int fn_1060f759(S1 *);

int S1::fn_1064e1f2(void)
{
    int v0;

    v0 = this->fn_1064dcc8();
    if (this) {
        this->fn_1064d975();
        fn_1060f759(this);
    }
    return v0;
}
