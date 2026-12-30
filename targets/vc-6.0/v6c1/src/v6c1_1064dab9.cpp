// 0x1064dab9 MATCH flags=/O2 size=36
struct S1;
struct S1 { char fn_1064d590(void); int fn_1064d270(void); char fn_1064dab9(void); };
int fn_106179dd(S1 *);

char S1::fn_1064dab9(void)
{
    char v0;

    v0 = this->fn_1064d590();
    if (this) {
        this->fn_1064d270();
        fn_106179dd(this);
    }
    return v0;
}
