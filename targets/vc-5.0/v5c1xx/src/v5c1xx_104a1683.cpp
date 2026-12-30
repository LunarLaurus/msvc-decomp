// 0x104a1683 MATCH flags=/O2 size=36
struct S1;
struct S1 { int fn_104a1159(void); int fn_104a0e06(void); int fn_104a1683(void); };
int fn_1041ed31(S1 *);

int S1::fn_104a1683(void)
{
    int v0;

    v0 = this->fn_104a1159();
    if (this) {
        this->fn_104a0e06();
        fn_1041ed31(this);
    }
    return v0;
}
