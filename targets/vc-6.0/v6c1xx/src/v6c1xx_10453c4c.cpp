// 0x10453c4c MATCH flags=/O2 size=36
struct S1;
struct S1 { char fn_10453719(void); int fn_10453c70(void); char fn_10453c4c(void); };
int fn_1040cb7b(S1 *);

char S1::fn_10453c4c(void)
{
    char v0;

    v0 = this->fn_10453719();
    if (this) {
        this->fn_10453c70();
        fn_1040cb7b(this);
    }
    return v0;
}
